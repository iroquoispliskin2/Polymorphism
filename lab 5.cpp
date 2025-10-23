#include <iostream>
#include "lab 5.h"

int main() {
    Employee Jon("Jon", 14200.05);
    Jon.showInfo();
    Manager Tom("Tom", 100000);
    Tom.calculateBonus();
    Developer Ron("Ron", 75000);
    Ron.calculateBonus();
    Intern Lon("Lon");
    Lon.calculateBonus();
}