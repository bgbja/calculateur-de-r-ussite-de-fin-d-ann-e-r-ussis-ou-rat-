#include "MoyCalc.h"
#include <iostream>
#include <string>

int main()
{

	int i;
	int k = 0;

	std::cout << "combien de cours a tu: ";
	std::cin >> i;

	while (k < i) 
	{

		

		float total;
		float aujourdhui;
		
		std::cout << "sur combien est ton annee au total pour t'on cours " << k+1 << ", (exemple: sur 40 ou sur 360): ";
		std::cin >> total;

		std::cout << "combien a tu deja jouer de ton annee pour ton cours " << k+1 << " ( exmple: 50 point sur les 60 de toutes l'annee): ";
		std::cin >> aujourdhui;

		MoyCalc(total, aujourdhui, k);

		k++;
	}
}