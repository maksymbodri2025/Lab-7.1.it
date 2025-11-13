#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab-7.1.it/Lab-7.1.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace MatrixTests
{
	TEST_CLASS(MatrixTests)
	{
	public:

		TEST_METHOD(TestCriterion_PositiveOddIndex)
		{
			Assert::IsFalse(meetsCriterion(5, 1, 2));
		}

		TEST_METHOD(TestCriterion_Negative)
		{
			Assert::IsTrue(meetsCriterion(-10, 1, 1));
		}
	};
}
