#include <iostream>
using namespace std;

int main() {
    double temp;
    char unit;
    cout << "Enter temperature: ";
    cin >> temp;
    cout << "(C)elsius or (F)ahrenheit? ";
    cin >> unit;

    if (unit == 'C' || unit == 'c')
        cout << "Fahrenheit: " << (temp * 9 / 5) + 32 << endl;
    else if (unit == 'F' || unit == 'f')
        cout << "Celsius: " << (temp - 32) * 5 / 9 << endl;
    else
        cout << "Invalid input\n";

    return 0;
}
