#include <iostream>
#include <limits>
using namespace std;
int main() {
	int first = 100;
	int second = 2;
	cout << "The numbers what we got is 100 and 2"<< endl << "Operator + and - " << endl << "Addition: " << first << " + " << second << " = " << first + second << endl << "Subtrection: " << first << " - " << second << " = " << first - second << endl;
	cout << "Multiplication: " << first << " * " << second << " = " <<  first * second << endl;
	cout << "Division: " << first << " / " << second << " = " << first / second << endl;
	int ival = 42;
	cout << "Remainder: " << ival << " % " << "12" << " = " << ival % 12 << endl;
    int x = 21, y = 6;
    cout << "21 % 6 = " << (21 % 6) << ", 21 / 6 = " << (21 / 6) << endl;
    cout << "-21 % -8 = " << (-21 % -8) << ", -21 / -8 = " << (-21 / -8) << endl;
    int v;
    cout << "Enter integer to test even/odd: ";
    if (!(cin >> v)) return 0;
    cout << v << " is " << ((v % 2 == 0) ? "even" : "odd") << endl;
    unsigned int big = std::numeric_limits<unsigned int>::max();
    cout << "Unsigned max = " << big << ", +1 => " << (big + 1u) << endl;
    long long a = 1LL << 62;
    cout << "Example big multiply (may overflow signed int if cast): " << a << endl;
    return 0;
}
