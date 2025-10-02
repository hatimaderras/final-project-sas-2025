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
    produits p;
    produits pr;
    produits achats[100];


    int totalAchat=0;
    int count=-1;
    int number;
    void profil(){
         char p[200];
         char emaill[100]="@gmail.com";

        printf("entre name:");
        scanf("%s", pro.nom);
         printf("entre prenom:");
        scanf("%s", pro.prenom);
         pro.idClient=999;
         pro.solde=0;

}
   void moduficationProfil(){
       char emaill[100]="@gmail.com";
       char p[200];
   printf("entre the new name:");
    scanf("%s", pro.nom);
    printf("entre the new prenom:");
    scanf("%s", pro.prenom);
    strcpy(p, pro.nom);
    strcat(p, ".");
    strcat(p, pro.prenom);
    strcat(p, emaill);
    }

    void afficheProfil(){
        char p[200];
        char emaill[100]="@gmail.com";
        printf("name :%s  ",pro.nom);
        printf(" //prenom  :%s",pro.prenom);
         strcpy(p, pro.nom);
         strcat(p, ".");
         strcat(p, pro.prenom);
         strcat(p, emaill);
         printf(" //email:%s \n", p);
         printf(" solde :%.2f\n",pro.solde);
         printf("id:%d\n",pro.idClient);
}

   void menuProfil(){
        int choice;
        int n;
        int i;
   do{
    printf("---------------------------\n");
       printf("1/Creation de profil\n");
       printf("2/Modification du profil\n");
       printf("3/Consultation du profil\n");
        printf("0/return\n");
    printf("---------------------------\n");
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
void depotSolde(){

int depot;
printf("entre deposite:\n");
scanf("%d",&depot);
if(depot>0){
    pro.solde=pro.solde+depot;
    printf("your new solde is:%.2f \n",pro.solde);

}else printf("entre a valid number:");


}
 void gestionDuSolde(){
     int choice;
  do{
       int choice;
       printf("---------------------------\n");
       printf("1/Consultation du solde:\n");
       printf("2/ DEpot d'argent:\n");
       printf("0/ to return:\n");
       printf("---------------------------\n");
   scanf("%d",&choice);
   switch(choice){
  case 1:
    printf("%2f",pro.solde);
    break;
  case 2:
      depotSolde();
      break;
  case 0:
    return 0;

   }

  }while(choice!=0);


}
void productMenu(){
    int choice;
 do{
     printf("---------------------------\n");
    printf("1/affichage catalogue\n");
    printf("2/recherche produit\n");
    printf("3/tri des produits par prix ou alphabetique:\n");
    printf("0/return:\n");
    printf("---------------------------\n");
    scanf("%d",&choice);
    switch(choice){
    case 1:
        afficheCata();
        break;
    case 2:
        rechercheProduit();
        break;
    case 3:
       menutri();
        break;
    default:
        break;

    }

 }while(choice!=0);

}
void afficheCata(){
for(int i=0;i<3;i++){
     printf("**********************************************************\n");
    printf("nom:%s    ",produit[i].nom);
printf("categorie:%s   ",produit[i].categorie);
printf("stock:%d   ",produit[i].stock);
printf("prix:%.2f   \n",produit[i].prix);
 printf("**********************************************************\n");

}
}
void rechercheProduit(){
   char prodact[100];
    printf("entre name of the product");
    scanf("%s",prodact);
    for(int i=0;i<3;i++){
         if(strcmp(prodact,produit[i].nom)==0){
                printf("nom:%s   // ",produit[i].nom);
                 printf("id:%d    // ",produit[i].idProduit);
                  printf("categorie::%s    // ",produit[i].categorie);
                   printf("stock:%d    // ",produit[i].stock);
                    printf("description:%s   //",produit[i].description);
                     printf("prix:%.2f  // \n",produit[i].prix);

    }
    }
}
void triParPrix(){

    for(int i=0;i<2;i++){
            for (int j=i+1;j<3;j++){

                 if(produit[i].prix>produit[j].prix){

                    p=produit[j];
                    produit[j]=produit[i];
                    produit[i]=p;
                    }
                }

}

    afficheCata();
}
void triByAlpha(){
    for(int i=0;i<2;i++){
        for(int j=i+1;j<3;j++){

            if(strcmp(produit[i].nom,produit[j].nom)>0){

                pr=produit[j];
                produit[j]=produit[i];
                produit[i]=pr;
            }

}

}
    afficheCata();
}
    void menutri(){
        int choice;
        do{
                printf("---------------------------\n");
        printf("tri by prix or alphabetic?\n");
        printf("1/tri by prix:\n");
        printf("2/tri by alphabetec/\n");
        printf("0/return:\n");
        printf("---------------------------\n");
        scanf("%d",&choice);
    switch(choice){
    case 1:
        triParPrix();
        break;
    case 2:
        triByAlpha();
        break;
    }

    }while(choice!=0);

}
void buy(int i){


    float prixFinal;

    printf("entre how many  you want:\n");
    scanf("%d",&number);

    prixFinal=produit[i].prix*number;

    if(pro.solde>=prixFinal&&produit[i].stock>=number){

        pro.solde=pro.solde-prixFinal;

        printf("votre achat:%.2f\n",prixFinal);

        printf("votre solde:%.2f\n",pro.solde);

        produit[i].stock=produit[i].stock-number;

        printf("phone stock:%d\n",produit[i].stock);



        count++;

         achats[count]=produit[i];
          achats[count].stock=number;

         totalAchat=totalAchat+number;

        }else printf("you have less money than what you want to buy ");

}
void achat(){
    int choice;
    int number;
    float prixFinal;
do{
printf("choose product:\n");
printf("1/buy phone\n");
printf("2/buy t shir\n");
printf("3/but a pc\n");
printf("5/return \n");

scanf("%d",&choice);


switch(choice){

case 1:
    buy(0);
     break;
case 2:
    buy(1);
    break;
case 3:
    buy(2);
    break;

}

}while(choice!=5);
}
void statistique(){
printf(" %d achats\n",totalAchat);
for(int i=0;i<=count;i++){
        printf("nom de produit acheter %s\n ", achats[i].nom);
        printf("quntity acheter %d\n",achats[i].stock);
}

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
         strcpy(produit[2].nom,"acer pc");
         strcpy(produit[2].categorie,"electro");
         produit[2].prix=400;
         produit[2].stock=8;
         strcpy(produit[2].description,"acer good quality");



        do{
     printf("-------------------------\n");
    printf(" 1/Gestion du profil client\n");
    printf(" 2/Gestion du solde virtuel\n");
    printf(" 3/Consultation des produits\n");
    printf(" 4/Effectuer un achat\n");
    printf(" 5/Stat\n");
    printf(" 6/quitter\n");
    printf("-------------------------\n");
    scanf("%d",&choix);
    switch(choix){
        case 1:
            menuProfil();

        break;
        case 2:
            gestionDuSolde();
            break;
        case 3:
            productMenu();
            break;
        case 4:
            achat();
            break;
        case 5:
         statistique();

 }

    }while(choix!=6);

    return 0;

}
