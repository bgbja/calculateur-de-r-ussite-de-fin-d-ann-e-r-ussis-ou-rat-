#include "MoyCalc.h"
#include <iostream>
#include <string>

//total -> le total du poids de toute l'anné par exemple l'anné est sur 50 ou 80 (ce n'est pas combien tu as eu)
//aujourd'hui -> combien de point de l'anné tu as déjà fait aujourd'hui par exmple si c'est sur 50 point au total tu peux avoir déjà fait 40 point sur toute l'anné
float MoyCalc(float total, float aujourdhui, int k)
{

	float cb; // cb -> sur combien sont t'est notes, 100, 20,...
	std::cout << "sur combien sont t'est notes: ";
	std::cin >> cb;

	float toi; //toi  -> combien tu as sur les points de aujourd'hui en pourentage ou autre laisser choisir l'utilisateur
	std::cout << "combien a tu eu sur " << cb << " : ";
	std::cin >> toi;
	toi = (toi / cb);

	float ajd = (toi*aujourdhui);
	float tot = (ajd / total) * 100;

	std::string nom;
	std::cout << "quelle est le nom de ton cours numero "<< k+1 << " : ";
	std::cin >> nom;

	if (tot >= 50) 
	{
		std::cout << "bien jouer si tu as 0 a toutes tes interos tu reussira " << nom <<" avec " << tot << "%" << std::endl << std::endl;
		return 0;
	}
	else
	{
		std::cout << "Dommage il te reste encore quelque points a gagner et tu reussis " << nom << ", si tu as 0 a toutes tes interros tu aurras " << tot << "%" << std::endl << std::endl;
		return 0;
	}

	return 0;
}