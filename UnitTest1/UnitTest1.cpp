#include "pch.h"
#include "CppUnitTest.h"
#include "../PR06.1recurs/PR06.1recurs.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{

			int array[26] = { 30,  87,  45,  23,  25 , 57  , 7 , 40 , 27  ,69  ,24 , 76 , 69 , 12 , 76,  34,  30  ,20  ,55 , 72, 62, 16, 65, 73, 12, 86 };
			size_t array_length = 26;
			int sum = 0, count = 0;
			calculate_elements_sum(array, array_length, sum, count);
			Assert::AreEqual(sum, 1192);
			Assert::AreEqual(count, 26);
			
		}
	};
}
