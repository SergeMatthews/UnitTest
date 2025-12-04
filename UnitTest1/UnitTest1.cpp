#include "pch.h"
#include "CppUnitTest.h"
#include "../ExtArray/extended_array.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace GoodTest
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(mean)
		{
			ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
			try
			{
				Assert::AreEqual(v1.mean(1, 4), 1.75);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
		TEST_METHOD(checkSum)
		{
			try
			{
				ExtArray<bool> v1{ 0, 0, 0, 1, 1, 0, 0, 1 };
				Assert::AreEqual(v1.checkSum(), 3);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

namespace MeanBadTest
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(mean)
		{
			ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
			try
			{
				Assert::AreEqual(v1.mean(1, 4), 1.83);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

namespace MeanBadTestException
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(mean)
		{
			ExtArray<int> v1{ 4, 2, 7, 3, -5, 0, -3, 1 };
			try
			{
				Assert::AreEqual(v1.mean(1, 9), 1.75);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

namespace CheckSumBadTest
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(checkSum)
		{
			try
			{
				ExtArray<bool> v1{ 0, 0, 0, 1, 1, 0, 0, 1 };
				Assert::AreEqual(v1.checkSum(), 4);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

namespace CheckSumBadContent
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(checkSum)
		{
			try
			{
				ExtArray<int> v1{ 0, -6, 0, 1, 1, 2, 0, 1 };
				Assert::AreEqual(v1.checkSum(), 4);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

namespace CheckSumBadTestType
{
	TEST_CLASS(ExitArrayTest)
	{
	public:
		TEST_METHOD(checkSum)
		{
			try
			{
				ExtArray<double> v1{ 0, 0, 0, 1, 1, 0, 0, 1 };
				Assert::AreEqual(v1.checkSum(), 3);
			}
			catch (const std::exception& ex)
			{
				Assert::AreEqual("Error details", ex.what());
			}
		}
	};
}

