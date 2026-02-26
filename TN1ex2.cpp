#include <iostream>

using namespace std;

int main()
{
    // Declaration and assignment of variables.
    string entree = "" ;
    int chiffre = 0 ;
    int resultat = 0 ;

    // Input of the number.
    cout << "Générateur de table de multiplication avec multiplicateur allant de 1 à 10." << endl ;
    cout << "Veuillez entrer le chiffre entier de 1 à 10 à multiplier :" << endl ;
    cin >> entree ;

    // Validation of the entered number and conversion + assignment to the variable chiffre.
    while (((entree != "1") && (entree != "2") && (entree != "3") && (entree != "4") && (entree != "5") && (entree != "6") && (entree != "7") && (entree != "8") && (entree != "9") && (entree != "10")))
    {
        cout << "Erreur de saisie. Veuillez entrer un chiffre entier de 1 à 10 :" << endl ;
        cin >> entree ;
    }
    chiffre = stoi(entree) ;

    // Display of the multiplication table.
    cout << "\nVoici la table de multiplication du chiffre " << chiffre << " :" << endl ;
    for (int multiplicateur = 1; multiplicateur <=10; multiplicateur++)
    {
        resultat = chiffre * multiplicateur ;
        cout << chiffre << " x " << multiplicateur << " = " << resultat << endl ;
    }

    return 0 ;
}