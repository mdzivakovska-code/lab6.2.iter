#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.2.it/lab6.2.it.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int test_array[] = { 15, -4, 7, 2, 10, -8, 1, 0, 9, 30 };
			const int size = 10;

			const int expected_min_even = -8;

			int actual_result = FindMinEven(test_array, size);
			Assert::AreEqual(expected_min_even, actual_result);
		}
		};
}
