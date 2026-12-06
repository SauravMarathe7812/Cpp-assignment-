#include <iostream>
#include <typeinfo>
using namespace std;

// Function template to find maximum of two values
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

// Function template to find minimum of two values
template <typename T>
T findMin(T a, T b) {
    return (a < b) ? a : b;
}

// Function template to swap two values
template <typename T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

// Function template to find maximum of three values
template <typename T>
T findMax3(T a, T b, T c) {
    T max = a;

    if (b > max)
        max = b;

    if (c > max)
        max = c;

    return max;
}

// Function template to find minimum of three values
template <typename T>
T findMin3(T a, T b, T c) {
    T min = a;

    if (b < min)
        min = b;

    if (c < min)
        min = c;

    return min;
}

// Function template with two different data types
template <typename T, typename U>
void displayComparison(T a, U b) {
    cout << "Comparing " << a << " (type "
         << typeid(a).name() << ") and "
         << b << " (type " << typeid(b).name() << ")" << endl;

    cout << "Max: " << ((a > b) ? a : b) << endl;
    cout << "Min: " << ((a < b) ? a : b) << endl;
}

int main() {

    int int1 = 10, int2 = 20;

    cout << "Integer values: " << int1 << ", " << int2 << endl;
    cout << "Max: " << findMax(int1, int2) << endl;
    cout << "Min: " << findMin(int1, int2) << endl;

    swapValues(int1, int2);

    cout << "After swap: " << int1 << ", " << int2 << endl;

    float f1 = 3.14, f2 = 2.71, f3 = 4.2;

    cout << "\nFloat values: " << f1 << ", " << f2 << ", " << f3 << endl;
    cout << "Max: " << findMax3(f1, f2, f3) << endl;
    cout << "Min: " << findMin3(f1, f2, f3) << endl;

    displayComparison(10, 3.14);
    displayComparison('B', 65);

    return 0;
}
