// Matura_Informator_zad7.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
	ifstream plik("szyfrogram.txt");
    ifstream plik2("czestosc.txt");

    int licznik [26] = { 0 };
	string linia;

    while (plik >> linia) {          // czytanie wierszami (bez spacji)
        for (int i = 0; i < linia.length(); i++) {
            char c = linia[i];
            licznik[c - 'A']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        cout << char('A' + i) << " " << licznik[i] << endl;
    }

cout << "zad. 7.3" << endl;

plik.clear();
plik.seekg(0);
const int n = 26;
int t[n] = { 0 };

for (int i = 0; i < n; i++)
    t[i] = 0;
ifstream szyfr("szyfrogram.txt");

char c;
while (szyfr >> c)
    t[c - 'A']++;
szyfr.close();

ifstream czestosc("czestosc.txt");
char litera, klucz[n];
int ile;
while (czestosc >> litera >> ile) {
    c = 'A';
    while (t[c - 'A'] != ile)
        c++;
    klucz[c - 'A'] = litera;
}

szyfr.open("szyfrogram.txt");
string s;
while (getline(szyfr, s)) {
    for (int i = 0; i < s.length(); i++)
        cout << klucz[s[i] - 'A'];
    cout << endl;
}
    return 0;
}
