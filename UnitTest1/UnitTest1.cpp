#include "pch.h"
#include "CppUnitTest.h"
#include "../lr_8.2_rec/lr_8.2_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestCountRecursive_NoPatterns)
		{
			string s = "abcdef";
			Assert::AreEqual(0, CountRecursive(s));
		}

		TEST_METHOD(TestCountRecursive_OnePattern)
		{
			string s = "ab,c-de";
			Assert::AreEqual(1, CountRecursive(s));
		}

		TEST_METHOD(TestCountRecursive_MultiplePatterns)
		{
			string s = "ab,c-de,g-h";
			Assert::AreEqual(2, CountRecursive(s));
		}

		TEST_METHOD(TestCountRecursive_ShortString)
		{
			string s = "a";
			Assert::AreEqual(0, CountRecursive(s));
		}

		TEST_METHOD(TestReplaceRecursive_NoPatterns)
		{
			string s = "abcdef";
			Assert::AreEqual(string("abcdef"), ReplaceRecursive(s));
		}

		TEST_METHOD(TestReplaceRecursive_OnePattern)
		{
			string s = "ab,c-de";
			Assert::AreEqual(string("ab**de"), ReplaceRecursive(s));
		}

		TEST_METHOD(TestReplaceRecursive_MultiplePatterns)
		{
			string s = "ab,c-de,g-h";
			Assert::AreEqual(string("ab**de**h"), ReplaceRecursive(s));
		}

		TEST_METHOD(TestReplaceRecursive_ShortString)
		{
			string s = "x";
			Assert::AreEqual(string("x"), ReplaceRecursive(s));
		}
	};
}
