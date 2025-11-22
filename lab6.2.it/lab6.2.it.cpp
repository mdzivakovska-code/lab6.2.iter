#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

const int ERROR_CODE = 9999;

void FillArray(int* arr, int size, int minVal, int maxVal);
void PrintArray(int* arr, int size);
int FindMinEven(int* arr, int size);

int main()
{
	const int N = 20;
	int arrayR[N];
	const int minVal = -30;
	const int maxVal = 30;

	FillArray(arrayR, N, minVal, maxVal);

	cout << "Initial Array (" << N << " elements, range [" << minVal << ", " << maxVal << "]):" << endl;
	PrintArray(arrayR, N);
	cout << endl;

	int minEvenResult = FindMinEven(arrayR, N);

	cout << "--- Result ---" << endl;

	if (minEvenResult != ERROR_CODE)
	{
		cout << "The smallest even element: " << minEvenResult << endl;
	}

	cout << endl;

	return 0;
}

void FillArray(int* arr, int size, int minVal, int maxVal)
{
	int range = maxVal - minVal + 1;
	srand(time(NULL));

	for (int i = 0; i < size; ++i)
	{
		arr[i] = minVal + (rand() % range);
	}
}

void PrintArray(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		cout << setw(5) << arr[i];
	}
	cout << endl;
}

int FindMinEven(int* arr, int size)
{
	int minEven = ERROR_CODE;
	int i = 0;

	while (i < size) {
		if (arr[i] % 2 == 0) {
			minEven = arr[i];
			i++;
			break;
		}
		i++;
	}
	if (minEven == ERROR_CODE) {
		return ERROR_CODE;
	}

	for (/* i is already set */; i < size; ++i)
	{
		if (arr[i] % 2 == 0 && arr[i] < minEven)
		{
			minEven = arr[i];
		}
	}

	return minEven;
}