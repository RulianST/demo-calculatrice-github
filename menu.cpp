#include <iostream>
#include "menu.h"

int menu()
{
int choix = 0;
std::cout << "\n=== Calculatrice ===\n";
std::cout << "1. Addition\n";
std::cout << "2. Soustraction\n";
std::cout << "3. Multiplication\n";
std::cout << "4. Division\n";
std::cout << "0. Quitter\n";
std::cout << "Votre choix : ";
// [menu]
if (!(std::cin >> choix))
return 0; // saisie invalide : on quitte
return choix;
}