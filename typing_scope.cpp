#include <iostream>
using namespace std;

// Function demonstrating scope and static typing
int addNumbers(int a, int b) {
    int result = a + b; // local variable
    return result;
}

int main() {
    int x = 5;
    int y = 10;
    int sumResult = addNumbers(x, y);
    cout << "Sum in C++: " << sumResult << endl;

    // Static typing example (cannot assign string to int)
    // x = "Hello"; // <- compile-time error

    // Lambda closure example
    auto addFive = [x](int y){ return x + y; };
    cout << "Lambda result: " << addFive(5) << endl;
    return 0;
}
