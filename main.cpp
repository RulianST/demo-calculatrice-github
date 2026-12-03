#include <iostream>
#include "menu.h"
#include "addition.h"
#include "division.h"
// [includes]
int main()
{
int choix;
while ((choix = menu()) != 0)
{
if (choix < 1 || choix > 4)
{
std::cout << "Choix invalide\n";
continue;
}
double a, b;
std::cout << "Deux nombres : ";
if (!(std::cin >> a >> b))
break;
switch (choix)
{
// [operations]
case 1:
 std::cout << "Résultat : " << addition(a, b) << '\n';
 break;
case 4:
 std::cout << "Résultat : " << division(a, b) << '\n';
 break;

default:
std::cout << "Opération pas encore disponible\n";
}
}
return 0;
}