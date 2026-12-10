
#include <iostream>
using namespace std;

// Function Overloading
class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

// Operator Overloading
class Distance {
public:
    int meter;

    Distance(int m) {
        meter = m;
    }

    Distance operator+(Distance d) {
        Distance temp(0);
        temp.meter = meter + d.meter;
        return temp;
    }

    void display() {
        cout << meter << " meters" << endl;
    }
};

int main() {
    // Function Overloading
    Calculator c;

    cout << "Addition of two numbers: "
         << c.add(10, 20) << endl;

    cout << "Addition of three numbers: "
         << c.add(10, 20, 30) << endl;

    // Operator Overloading
    Distance d1(10);
    Distance d2(20);

    Distance d3 = d1 + d2;

    cout << "\nAddition of two distances: ";
    d3.display();

    return 0;
}
