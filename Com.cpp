#include <iostream>
#include <cmath>
using namespace std;
int main() {
    double P, R, T, CI, Amount;
    cout << "Enter Principal: ";
    cin >> P;
    cout << "Enter Rate (%): ";
    cin >> R;
    cout << "Enter Time (years): ";
    cin >> T;
    // Compound Interest formula: A = P(1 + R/100)^T
    Amount P* pow(1+R/ 100, T);
    CI = Amount P;
    cout << "Compound Interest = << CI << endl;
    cout << "Total Amount = 11 << Amount << endl;
    return 0;
}