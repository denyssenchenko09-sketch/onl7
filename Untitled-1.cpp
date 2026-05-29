#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter coefficients a, b, c: ";
    cin >> a >> b >> c;

    double D = b*b - 4*a*c;

    if (D < 0) {
        cout << "No real roots." << endl;
    } else if (D == 0) {
        double x = -b / (2*a);
        cout << "One root: " << x << endl;
    } else {
        double x1 = (-b + sqrt(D)) / (2*a);
        double x2 = (-b - sqrt(D)) / (2*a);
        cout << "Two roots: " << x1 << " and " << x2 << endl;
    }

    return 0;
}