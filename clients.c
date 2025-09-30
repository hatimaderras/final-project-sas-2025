#include <stdio.h>
#include <string.h>
    typedef struct{
        int idClient;
        char nom[100];
        char prenom[100];
        char emaill[100];
        float solde;


    }cliens;
    cliens pro;


    typedef struct{
    int idProduit;
    char nom[100];
    char categorie[100];
    float prix;
    int stock;
    char description[100];



    }produits;
    produits produit[3];


    void profil(){
         char p[200];
         char emaill[100]="@gmail.com";

        printf("entre name:");
        scanf("%s", pro.nom);
         printf("entre prenom:");
        scanf("%s", pro.prenom);
         pro.idClient=999;
         pro.solde=500;

}
   void moduficationProfil(){
       char emaill[100]="@gmail.com";
       char p[200];
   printf("entre the new name");
    scanf("%s", pro.nom);
    printf("entre the new prenom");
    scanf("%s", pro.prenom);
    strcpy(p, pro.nom);
    strcat(p, ".");
    strcat(p, pro.prenom);
    strcat(p, emaill);
    }

    void afficheProfil(){
        char p[200];
        char emaill[100]="@gmail.com";
        printf("name :%d",pro.nom);
        printf("//prenom :%d",pro.prenom);
         strcpy(p, pro.nom);
         strcat(p, ".");
         strcat(p, pro.prenom);
         strcat(p, emaill);
         printf("//email:%s \n", p);
         printf("solde :%2f\n",pro.solde);
         printf("id:%d\n",pro.idClient);
}

   void menuProfil(){
        int choice;
        int n;
        int i;
   do{

       printf("1/Creation de profil\n");
       printf("2/Modification du profil\n");
       printf("3/Consultation du profil\n");
        printf("0/return");
        scanf("%d",&choice);
        switch(choice){
     case 1:
      profil();
      break;
      case 2:
      moduficationProfil();
     break;
      case 3:
      afficheProfil();
     break;
}
}while(choice!=0);


   }

 void solveDuSolde(){
     int choice;
  do{
   printf("1/Consultation du solde");
   printf("2/ Dépôt d'argent");



  }while(choice)




 }
    int main(){
        int choix;
        // produits
         produit[0].idProduit=100;
         strcpy(produit[0].nom,"phone");
         strcpy(produit[0].categorie,"electro");
         produit[0].prix=200;
         produit[0].stock=10;
         strcpy(produit[0].description,"bon");


         produit[1].idProduit=101;
         strcpy(produit[1].nom,"tshirt");
         strcpy(produit[1].categorie,"vetement");
         produit[1].prix=100;
         produit[1].stock=2;
         strcpy(produit[1].description,"bad");

         produit[2].idProduit=102;
         strcpy(produit[2].nom,"pc");
         strcpy(produit[2].categorie,"electro");
         produit[2].prix=400;
         produit[2].stock=3;
         strcpy(produit[2].description,"lenovo good quality");



        do{

     printf("-------------------------\n");
    printf("1/Gestion du profil client\n");
    printf("2/Gestion du solde virtuel\n");
    printf("3/Consultation des produits\n");
    printf("4/Effectuer un achat\n");
    printf("5/Quitter l'application\n");
    scanf("%d",&choix);
    switch(choix){
        case 1:
            menuProfil();

        break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
      default:
        printf("choix invalide");

    }

    }while(choix!=5);

    return 0;

}
