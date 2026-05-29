#include <iostream>
using namespace std;

int main() {
    int n, k;
    cout << "Введіть кількість дівчинок: ";
    cin >> n;
    cout << "Введіть кількість цукерок: ";
    cin >> k;

    int a = k % n;
    cout << "Цукерок залишилося: " << a << endl;

    return 0;
}