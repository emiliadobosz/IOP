#include <iostream>
using namespace std;

long long silnia(int n) {
    long long wynik = 1;
    for (int i = 2; i <= n; i++) {
        wynik *= i;
    }
    return wynik;
}

int main() {
    int n;
    cin >> n;
    if (n < 0) {
        cout << "Blad: liczba musi byc nieujemna." << endl;
        return 1;
    }
    cout << silnia(n) << endl;
    return 0;
}
