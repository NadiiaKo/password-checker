#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string haslo;

    cout << "=============================" << endl;
    cout << "      PASSWORD CHECKER" << endl;
    cout << "=============================" << endl;

    cout << "Podaj haslo: ";
    getline(cin, haslo);

    bool maCyfre = false;
    bool maMalaLitere = false;
    bool maDuzaLitere = false;
    bool maZnakSpecjalny = false;
    bool tylkoCyfry = !haslo.empty();

    for (unsigned char c : haslo) {
        if (isdigit(c)) {
            maCyfre = true;
        } else {
            tylkoCyfry = false;
        }
        if (islower(c)) maMalaLitere = true;
        if (isupper(c)) maDuzaLitere = true;
        if (ispunct(c)) maZnakSpecjalny = true;
    }

    cout << endl << "Liczba znakow: " << haslo.length() << endl;

    int punkty = 0;

    if (haslo.length() >= 12) punkty++;
    else cout << "- Haslo za krotkie (minimum 12 znakow)" << endl;

    if (maCyfre) punkty++;
    else cout << "- Dodaj cyfre" << endl;

    if (maMalaLitere) punkty++;
    else cout << "- Dodaj mala litere" << endl;

    if (maDuzaLitere) punkty++;
    else cout << "- Dodaj wielka litere" << endl;

    if (maZnakSpecjalny) punkty++;
    else cout << "- Dodaj znak specjalny" << endl;

    if (tylkoCyfry) {
        cout << "Uwaga: haslo z samych cyfr jest slabe!" << endl;
    }

    cout << endl << "Sila hasla: ["
         << string(punkty, '#') << string(5 - punkty, '-')
         << "] " << punkty << "/5 - ";

    if (punkty <= 2) cout << "Slabe" << endl;
    else if (punkty <= 4) cout << "Srednie" << endl;
    else cout << "Mocne" << endl;

    return 0;
}
