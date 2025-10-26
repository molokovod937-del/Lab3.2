#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c, x, F1, F2;

    cout << " a: ";
    cin >> a;
    cout << " b: ";
    cin >> b;
    cout << " c: ";
    cin >> c;
    cout << " x: ";
    cin >> x;

    if (x < 5 && c != 0) {
        F1 = -a * x * x - b;
    }
    if (x > 5 && c == 0) {
        F1 = (x - a) / x;
    }
    if (!(x < 5 && c != 0) && !(x > 5 && c == 0)) {
        F1 = -x / c;
    }

    cout << "\nF1 = " << F1 << endl;

    if (x < 5 && c != 0) {
        F2 = -a * x * x - b;
    }
    else if (x > 5 && c == 0) {
        F2 = (x - a) / x;
    }
    else {
        F2 = -x / c;
    }

    cout << "F2 = " << F2 << endl;

    return 0;
}