#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_5_5/lab_5_5.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{

			int res = A(2, 5);
			Assert::AreEqual(res, 13);
		}
	};
}
