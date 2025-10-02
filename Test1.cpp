/*Test1.cpp*/                    
#include "Model.h"               // Inclusion du fichier d’en-tête de la classe Model

// Quelques conseils avant de commencer...
// * N'oubliez pas de tracer (cout << ...) tous les constructeurs et le destructeur !!! Ca, c'est pas un conseil,
//   c'est obligatoire :-)
// * N'essayez pas de compiler ce programme entierement immediatement. Mettez tout en commentaires
//   sauf le point (1) et creez votre classe (dans ce fichier pour commencer) afin de compiler et tester 
//   le point (1). Une fois que cela fonctionne, decommentez le point (2) et modifier votre classe en 
//   consequence. Vous developpez, compilez et testez donc etape par etape. N'attendez pas d'avoir encode 
//   300 lignes pour compiler...
// * Une fois que tout le programme compile et fonctionne correctement, creez le .h contenant la declaration
//   de la classe, le .cpp contenant la definition des methodes, et ensuite le makefile permettant de compiler
//   le tout grace a la commande make 

//#endif Model_H                  // Ligne isolée (inutile ici), probablement un reste de test


int main()
{
  cout << endl << "(1) ***** Test constructeur par defaut + display ************************" << endl;
  {
    Model model;               // Création d’un objet avec le constructeur par défaut
    model.display();           // Affichage de ses valeurs (nom=nom, puissance=0, etc.)
  } // Les accolades forcent la fin de vie de l’objet → appel du destructeur ici
  
  cout << endl << "(2) ***** Test des setters et getters ***********************************" << endl;
  {
    Model model;               // Objet créé avec constructeur par défaut
    model.setName("208 Active 1.5 BlueHDi 5P"); // Modification du nom
    model.setPower(100);                         // Modification de la puissance
    model.setEngine(Engine::Diesel);             // Modification du moteur
    model.setBasePrice(21800.0f);                // Modification du prix
    model.display();                             // Affichage de l’objet
    cout << "Nom          = " << model.getName() << endl;      // Vérifie getter du nom
    cout << "Puissance    = " << model.getPower() << " Ch" << endl; // Vérifie getter puissance
    cout << "Moteur       = " << model.getEngine() << endl;    // Vérifie getter moteur
    cout << "Prix de base = " << model.getBasePrice() << " euros" << endl; // Vérifie getter prix
  }

  cout << endl << "(3) ***** Test du constructeur d'initialisation *************************" << endl;
  {
    // Création directe avec les paramètres du constructeur d’initialisation
    Model model("308 Allure 1.6 Hybrid 5P",150,Engine::Hybrid,38650.0f);
    model.display();           // Affiche directement les valeurs données
  }

  cout << endl << "(4) ***** Test du constructeur de copie *********************************" << endl;
  {
    // Création d’un premier objet avec constructeur d’initialisation
    Model model1("2008 GT 1.2 PureTech 130 Man.6",130,Engine::Petrol,31400.0f);
    cout << "model1 (AVANT) :" << endl;
    model1.display();          // Affichage de model1 avant la copie

    {   
      Model model2(model1);    // Création d’un second objet par constructeur de copie
      cout << "model2 :" << endl;
      model2.display();        // Affiche model2, identique à model1
      model2.setName("2008 GT 1.2 PureTech 130 EAT8"); // Modification uniquement du nom de model2
      model2.display();        // Affichage après modification
    } // Fin du bloc → destruction automatique de model2 (appel destructeur)

    cout << "model1 (APRES) :" << endl;
    model1.display();          // Affiche encore model1, inchangé après destruction de model2
  }

  cout << endl << "(5) ***** Test d'allocation dynamique (constructeur par defaut) *********" << endl;
  {
    Model *p = new Model();    // Allocation dynamique → constructeur par défaut
    p->setName("308 Allure 1.5 BlueHDi 5P"); // Modification via pointeur
    p->setPower(130);          
    p->setEngine(Engine::Diesel);
    p->setBasePrice(31650.0f);
    p->display();              // Affiche l’objet alloué dynamiquement
    cout << "Le prix de base de ce model est : " << p->getBasePrice() << " euros" << endl;
    delete p;                  // Libère la mémoire → appel du destructeur
  }

  cout << endl << "(6) ***** Test d'allocation dynamique (constructeur de copie) ***********" << endl;
  {
    // Création d’un objet avec constructeur d’initialisation
    Model model1("508 GT 1.6 Hybrid 225 EAT8",225,Engine::Hybrid,50100.0f);
    cout << "model1 (AVANT) :" << endl;
    model1.display();          // Affiche model1

    Model* p = new Model(model1); // Copie dynamique via constructeur de copie
    cout << "La copie :" << endl;
    p->display();              // Affiche la copie
    cout << "Destruction de la copie..." << endl; 
    delete p;                  // Libère mémoire de la copie → destructeur
    cout << "model1 (APRES) :" << endl;
    model1.display();          // Affiche encore model1 (toujours valide)
  }
  
  return 0; // Fin du programme
}
