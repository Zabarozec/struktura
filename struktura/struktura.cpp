// struktura.cpp : Ten plik zawiera funkcję „main”. W nim rozpoczyna się i kończy wykonywanie programu.
//

#include <iostream>
#include <string>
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
struct Student {
	string imie;
	string nazwisko;
	double ocena;
};
struct DataUrodzenia {
	int rok = 0;
	int miesiac = 0;
	int dzien = 0;
};
struct Osoba {
	string imie;
	string nazwisko;
	DataUrodzenia a;

};
struct Punkt {
	int x;
	int y;

};
Punkt utworzPunkt(int x, int y) {
	Punkt wspolrzedne;
	wspolrzedne.x = x;
	wspolrzedne.y = y;
	return wspolrzedne;
}
void zad8() {
	int x1, y1, x2, y2;
	cout << "Podaj wspolrzedne pierwszego punktu " << endl;
	cin >> x1 >> y1;
	cout << "Podaj wspolrzedne drugiego punktu" << endl;
	cin >> x2 >> y2;
	Punkt p1 = utworzPunkt(x1, y1);
	Punkt p2 = utworzPunkt(x2, y2);

	cout << "Punkt pierwszy: (" << x1 <<" " << y1 << ") " << endl;
	cout << "Punkt drugi: (" << x2 <<" " << y2 << ") " << endl;



}
struct Pracownik {
	string imie;
	string nazwisko;
	double wynagrodzenie;
};
void podwyzka(Pracownik* osoba, double procent) {
	cout << "Podaj o ile procent ma byc podwyzszone wynagrodzenie " << endl;
	cin >> procent;
	procent *= 0.01;
	double podwyzka;
	podwyzka = osoba->wynagrodzenie * procent;
	cout << "Wynagrodzenie przed podwyzka: " << osoba->wynagrodzenie << endl;
	cout << "Wynagrodzenie po podwyzce: " << osoba->wynagrodzenie + podwyzka;


}
struct Samochod {
	string marka;
	string model;
	int rok;
	double przebieg;
};
struct Pracownik2 {
	string imie;
	string nazwisko;
	double wynagrodzenie;
};
Produkt* znajdzprodukt(Produkt* tab, int n, string nazwa) {
	
	for (int i = 0; i < n; i++) {
		if (tab[i].nazwa == nazwa) {
			return &tab[i];
		}
		return nullptr;
	}
	
}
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
	//zad5
	Produkt tab[5];
	cout << "Podaj nazwe produktow: " << endl;
	for (int i = 0; i < 5; i++) {
		cout << "Produkt nr " << i + 1 << ": ";
		cin >> tab[i].nazwa;
	}
	for (int i = 0; i < 5;i++) {
		cout << "Podaj cene produktu o numerze " << i + 1 << endl;
		cin >> tab[i].cena;

	}
	for (int i = 0;i < 5;i++) {
		cout << "Podaj ilosc sztuk produktu o numerze " << i + 1 << endl;
		cin >> tab[i].sztuki;
	}
	double wartosc = 0.0;
	cout << "===Asortyment===" << endl;
	cout << "Nazwa  Cena  Ilosc " << endl;
	for (int i = 0;i < 5;i++) {
		cout << tab[i].nazwa << " ";
		cout << tab[i].cena << "  ";
		cout << tab[i].sztuki << endl;
		wartosc += (tab[i].cena * tab[i].sztuki);
	}

	cout << "Laczna wartosc wszystkich produktow wynosi: " << wartosc;
	//zad6
	Student tab[5];
	cout << "Podaj imie nazwisko oraz ocene koncowa kazdego studenta" << endl;
	for (int i = 0; i < 5;i++) {
		cout << "Student numer " << i + 1 << ": ";
		cin >> tab[i].imie >> tab[i].nazwisko >> tab[i].ocena;
	}
	double suma = 0;
	double max = 0.0;
	int x;
	for (int i = 0; i < 5;i++) {
		suma += tab[i].ocena;
		if (max < tab[i].ocena) {
			max = tab[i].ocena;
			x = i;
		}
	}

	double srednia = suma / 5;
	cout << "Student z najwyzsza srednia : " << tab[x].imie << " " << tab[x].nazwisko << endl;
	cout << "Srednia wszystkich studentow wynosi: " << srednia << endl;
	cout << "Studenci z ocena wyzsza od sredniej: " << endl;
	for (int i = 0;i < 5;i++) {
		if (tab[i].ocena > srednia) {
			cout << tab[i].imie << " " << tab[i].nazwisko << endl;
		}


		
	}
	//zad7
	Osoba pierwsza;
	cout << "Podaj swoje imie: " << endl;
	cin >> pierwsza.imie;
	cout << "Podaj swoje nazwisko: " << endl;
	cin >> pierwsza.nazwisko;
	cout << "Podaj swoja date urodzenia" << endl;
	cin >> pierwsza.a.rok >> pierwsza.a.miesiac >> pierwsza.a.dzien;
	cout << "Dane uzytkownika: " << endl;
	cout << "imie: " << pierwsza.imie << endl;
	cout << "nazwisko: " << pierwsza.nazwisko << endl;
	cout << "data urodzenia: " << pierwsza.a.rok <<  " " << pierwsza.a.miesiac << " " << pierwsza.a.dzien;
	
//zad8
//zad8();
//zad9
double procent = 0.0;
Pracownik osoba;
cout << "Podaj imie, nazwisko oraz swoje wynagrodzenie" << endl;
cin >> osoba.imie >> osoba.nazwisko >> osoba.wynagrodzenie;
podwyzka(&osoba, procent);

//zad10
Samochod* dane = new Samochod;
cout << "Podaj marke samochodu " << endl;
getline(cin, dane->marka);
cout << "Podaj model samochodu" << endl;
getline(cin, dane->model);
cout << "Podaj rok produkcji" << endl;
cin >> dane->rok;
cout << "Podaj przebieg" << endl;
cin >> dane->przebieg;
cout << "Dane samochodu" << endl;
cout << "Marka: " << dane->marka << endl;
cout << "Model: " << dane->model << endl;
cout << "Rok produkcji: " << dane->rok << endl;
cout << "Przebieg: " << dane->przebieg << endl;

//zad11
cout << "Podaj liczbe pracownikow " << endl;
int x;
cin >> x;
Pracownik2* tab = new Pracownik2[x];
for (int i = 0; i < x; i++) {
	cout << "Podaj dane pracownika numer " << i + 1 << endl;
	cin >> tab[i].imie >> tab[i].nazwisko >> tab[i].wynagrodzenie;
}
double suma = 0.0;
double y = 0.0;
for (int i = 0;i < x;i++) {
	suma += tab[i].wynagrodzenie;
	y++;
}
double srednia = suma / y;
cout << "Srednie wynagrodzenie wszystkich pracownikow wynosi: " << srednia << endl;
delete[] tab; */
//zad12
int n;
cout << "Podaj ilosc roznych produktow w magazynie" << endl;
cin >> n;
Produkt* tab = new Produkt[n];
for (int i = 0; i < n;i++) {
	cout << "Podaj nazwe, cene oraz ilosc produktu numer " << i + 1 << endl;
	
	cin >> tab[i].nazwa >> tab[i].cena >> tab[i].sztuki;
}
cout << "Podaj nazwe szukanego produktu" << endl;
string nazwa;
cin >> nazwa;
Produkt* szukany = znajdzprodukt(tab, n, nazwa);
if (szukany != nullptr) {
	cout << "Dane produktu o nazwie: " << szukany->nazwa << endl;
	cout << "Cena: " << szukany->cena << endl;
	cout << "Ilosc w sztukach: " << szukany->sztuki;
}
else {
	cout << "Nie znaleziono takiego produktu" << endl;
}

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
