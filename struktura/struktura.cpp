// struktura.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
using namespace std;
struct Zad1 {
	int x;
	int y;

};

struct Zad2 {
	int x;
	int y;
};
struct Trojkat {
	int trojkat_1;
	int trojkat_2;

};
void zad3(){
	
	//int* trojkat_2 = &trojkat_1;
}
struct Ksiazka{
	string tytul;
	string autor;
	int strony;
	int rok;
};
struct Produkt {
	string nazwa;
	double cena;
	int sztuki;
};
int main()
{ //zad1
	/*
	Zad1 obiekt{ 3, 6 };
	obiekt.x = 3;
	obiekt.y = 6;
	cout << obiekt.x << " " << obiekt.y << endl;
	*/
	//zad2
	/*
	Zad2 prostokat;
	trojkat.x = 5;
	trojkat.y = 8;
	cout << "Pole prostokata " << trojkat.x * trojkat.y << endl;
	
	//zad3


	//zad4
	Ksiazka pierwsza;
	pierwsza.tytul = "Wojna Makowa";
	pierwsza.autor = "Rebecca F Kuang";
	pierwsza.rok = 2018;
	pierwsza.strony = 640;
	cout << pierwsza.tytul << endl;
	cout << pierwsza.autor << endl;
	cout << pierwsza.rok << endl;
	cout << pierwsza.strony << endl;

	cout << endl;

	Ksiazka druga;
	druga.tytul = "Park Jurajski";
	druga.autor = "Michael Crichton";
	druga.rok = 1990;
	druga.strony = 512;
	cout << druga.tytul << endl;
	cout << druga.autor << endl;
	cout << druga.rok << endl;
	cout << druga.strony << endl;
	*/
	int tab[5];
	Produkt produkt_1;
	cout << "Podaj nazwe, cene i ilosc prouktu: ";
	cin >> produkt_1.nazwa >> produkt_1.cena >> produkt_1.sztuki;
	Produkt produkt_2;
	cout << "Podaj nazwe, cene i ilosc prouktu: ";
	cin >> produkt_2.nazwa >> produkt_2.cena >> produkt_2.sztuki;
	cout << endl;
	Produkt produkt_3;
	cout << "Podaj nazwe, cene i ilosc prouktu: ";
	cin >> produkt_3.nazwa >> produkt_3.cena >> produkt_3.sztuki;
	cout << endl;
	Produkt produkt_4;
	cout << "Podaj nazwe, cene i ilosc prouktu: ";
	cin >> produkt_4.nazwa >> produkt_4.cena >> produkt_4.sztuki;
	Produkt produkt_5;
	cout << endl;
	cout << "Podaj nazwe, cene i ilosc prouktu: ";
	cin >> produkt_5.nazwa >> produkt_5.cena >> produkt_5.sztuki;
	double suma = produkt_1.cena + produkt_2.cena + produkt_3.cena + produkt_4.cena + produkt_5.cena;

	cout << "Laczna suma wartosci elementow wynosi " << suma;
}

// Uruchomienie programu: Ctrl + F5 lub menu Debugowanie > Uruchom bez debugowania
// Debugowanie programu: F5 lub menu Debugowanie > Rozpocznij debugowanie

// Porady dotyczące rozpoczynania pracy:
//   1. Użyj okna Eksploratora rozwiązań, aby dodać pliki i zarządzać nimi
//   2. Użyj okna programu Team Explorer, aby nawiązać połączenie z kontrolą źródła
//   3. Użyj okna Dane wyjściowe, aby sprawdzić dane wyjściowe kompilacji i inne komunikaty
//   4. Użyj okna Lista błędów, aby zobaczyć błędy
//   5. Wybierz pozycję Projekt > Dodaj nowy element, aby utworzyć nowe pliki kodu, lub wybierz pozycję Projekt > Dodaj istniejący element, aby dodać istniejące pliku kodu do projektu
//   6. Aby w przyszłości ponownie otworzyć ten projekt, przejdź do pozycji Plik > Otwórz > Projekt i wybierz plik sln
