#include <iostream>

#include "MyString.h"

using std::cout;
using std::endl;

void printSeparator(const char* testName) {
    cout << "\n========== " << testName << " ==========" << endl;
}

int main() {
    printSeparator("Test 1: Default Constructor");
    MyString empty;
    cout << "- Size: " << empty.size() << endl;
    cout << "- Is empty? " << (empty.empty() ? "Yes" : "No") << endl;

    printSeparator("Test 2: Parameterized Constructor");
    MyString hello("Hellow, World!");
    cout << "- Size: " << hello.size() << endl;
    cout << "- Is empty? " << (hello.empty() ? "Yes" : "No") << endl;

    printSeparator("Test 3: Copy Constructor");
    MyString helloCopy(hello);
    cout << "- Original size: " << hello.size() << endl;
    cout << "- Copy size: " << helloCopy.size() << endl;
    cout << "- Are they equal? " << (hello == helloCopy ? "Yes" : "No") << endl;

    printSeparator("Test 4: Copy Assignment Operator");
    MyString assigned;
    cout << "- Before assignment - size: " << assigned.size() << endl;
    assigned = hello;
    cout << "- After assignment - size: " << assigned.size() << endl;
    cout << "- Are they equal? " << (hello == assigned ? "Yes" : "No") << endl;

    printSeparator("Test 5: Self Assignment");
    assigned = assigned;  // Should handle gracefully
    cout << "- Size after self-assignment: " << assigned.size() << endl;

    printSeparator("Test 6: Equality/Inequality Operators");
    MyString str1("Test");
    MyString str2("Test");
    MyString str3("Different");
    cout << "- str1 == str2? " << (str1 == str2 ? "Yes" : "No") << endl;
    cout << "- str1 != str3? " << (str1 != str3 ? "Yes" : "No") << endl;

    printSeparator("Test 7: Clear");
    MyString toClear("I will be cleared");
    cout << "- Before clear - size: " << toClear.size() << endl;
    toClear.clear();
    cout << "- After clear - size: " << toClear.size() << endl;
    cout << "- Is empty? " << (toClear.empty() ? "Yes" : "No") << endl;

    printSeparator("Test 8: Chained Assignment");
    MyString a, b, c("Chain Test");
    a = b = c;
    cout << "- All equal? " << ((a == b && b == c) ? "Yes" : "No") << endl;

    printSeparator("Test 9: Null Pointer Handling");
    MyString nullStr(nullptr);
    cout << "- Null string size: " << nullStr.size() << endl;
    cout << "- Is empty? " << (nullStr.empty() ? "Yes" : "No") << endl;

    printSeparator("All Tests Complete");
    cout << "\n- Destructors will be called automatically as objects go out of "
            "scope:\n"
         << endl;

    return 0;
}
