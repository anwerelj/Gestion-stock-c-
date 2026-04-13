#include<stdio.h>
#include<string.h>
#define maxstock 100
//*struct produit
typedef struct {
char Nom[20];
char Ref[10];
int Quantite;
float Prix_unitaire;
}produit;
//* affichage de menu
void affiche_menu()
{
printf("\n__ Menu de gestion de stock  __\n");
printf("1- Ajout un article\n");
printf("2- Affiche le stock\n");
printf("3- Modifier un article\n");
printf("4- Supprimer un article\n");
printf("5- Quitter et sauvegarder\n");
}
//*l ajout d'un produit
void ajout_produit(produit stock[],int *taille)
{
    produit nouveau;
    if (*taille >= maxstock)
    {
        printf("Le stock est plein \n");
    }
    else
    {
        do {
        printf("Reference : ");
        scanf("%s",nouveau.Ref);
        if (strlen(nouveau.Ref) >10)
        {
            printf("Max caractère est 10");
        }
        }while (strlen(nouveau.Ref) >10);
    do {
        printf("Nom : ");
        scanf("%s",nouveau.Nom);
        if (strlen(nouveau.Nom) >20)
        {
        printf("Max caractère est 20");
        }
        }while (strlen(nouveau.Nom) >20);

    do{
        printf("Quantie : ");
        scanf("%i",&nouveau.Quantite);
   } while (nouveau.Quantite<=0);
    do {
        printf("Prix_unitaire :");
        scanf("%f",&nouveau.Prix_unitaire);
    } while (nouveau.Prix_unitaire <=0);
        stock[*taille]=nouveau;
    *taille += 1  ;
    printf("Article ajoutée \n");
}}
// affichage des produits
void afficher_produit(produit stock[] ,int taille){
    if (taille == 0) {
        printf("Stock vide.\n");

    }
    else{

    printf("\n--- STOCK (%d articles) ---\n", taille);
    for (int i = 0; i < taille; i++) {
        printf("Ref: %s | Nom: %s | Qte: %d | Prix: %.2f\n",stock[i].Ref,stock[i].Nom,stock[i].Quantite,stock[i].Prix_unitaire);
    }
    }
}
//compare entre deux chaine si 0 les deux chaine sont egale
int comparerRef(char ref1[], char ref2[]) {
    return strcmp(ref1, ref2) == 0;
}
//modifier un article
void modifier_produit(produit stock[], int taille) {
    //si il n y a aucun produit dans le stock, en retourne a la menu
    if (taille == 0) {
        printf("Stock vide.\n");
        return;
    }
    char refRecherche[10];// la refernece du produit que l'utilisateur veut modifier
    int choix_modif;// la valeur a  modifier
    int trouve = 0;// si l'article existe trouve = 1 sinon = 0
    printf("Reference de l'article a modifier : ");
    scanf("%s", refRecherche);
    for (int i = 0; i < taille; i++) {
        if (comparerRef(stock[i].Ref, refRecherche)) { // on a trouver l'article
            trouve = 1;
            printf("\nArticle trouve :\n");
            printf("1. Reference : %s\n", stock[i].Ref);
            printf("2. Nom : %s\n", stock[i].Nom);
            printf("3. Quantite : %d\n", stock[i].Quantite);
            printf("4. Prix : %.2f\n\n", stock[i].Prix_unitaire);
            printf("Que voulez-vous modifier ?\n");
            printf("1- Reference\n");
            printf("2- Nom\n");
            printf("3- Quantite\n");
            printf("4- Prix\n");
            printf("5- Tout modifier\n");
            printf("0- Annuler\n");
            printf("Choix : ");
            scanf("%d", &choix_modif);
            switch (choix_modif) {
                case 1:
                     do {
        printf("Reference : ");
        scanf("%s",stock[i].Ref);
        if (strlen(stock[i].Ref) >10)
        {
            printf("Max caractère est 10");
        }
        }while (strlen(stock[i].Ref) >10);
                    break;
                case 2:
                     do {
        printf("Nom : ");
        scanf("%s",stock[i].Nom);
        if (strlen(stock[i].Nom) >20)
        {
        printf("Max caractère est 20");
        }
        }while (strlen(stock[i].Nom) >20);
                    break;
                case 3:
                     do{
        printf("Quantie : ");
        scanf("%i",&stock[i].Quantite);
   } while (stock[i].Quantite<=0);
                    break;
                case 4:
                     do {
        printf("Prix_unitaire :");
        scanf("%f",&stock[i].Prix_unitaire);
    } while (stock[i].Prix_unitaire <=0);
                    break;
                case 5:
                    do {
        printf("Reference : ");
        scanf("%s",stock[i].Ref);
        if (strlen(stock[i].Ref) >10)
        {
            printf("Max caractère est 10");
        }
        }while (strlen(stock[i].Ref) >10);
    do {
        printf("Nom : ");
        scanf("%s",stock[i].Nom);
        if (strlen(stock[i].Nom) >20)
        {
        printf("Max caractère est 20");
        }
        }while (strlen(stock[i].Nom) >20);

    do{
        printf("Quantie : ");
        scanf("%i",&stock[i].Quantite);
   } while (stock[i].Quantite<=0);
    do {
        printf("Prix_unitaire :");
        scanf("%f",&stock[i].Prix_unitaire);
    } while (stock[i].Prix_unitaire <=0);
                    break;
                case 0:
                    printf("Modification annulee.\n");
                    return;
                default:
                    printf("Choix invalide.\n");
            }
            printf("Modification effectuee.\n");
            return;
        }
    }
    //l'article n'a pas été trouvé
    printf("Article non trouve.\n");
}
//supprimer un article
void supprimer_produit(produit stock[], int *taille) {
    if (*taille == 0) {
        printf("Stock vide.\n");
        return;}
    char refRecherche[10];
    int i, j;
    printf("Reference a supprimer : ");
    scanf("%s", refRecherche);
    // Chercher la 1ere occurrence de ref
    i = 0;
    while (i < *taille && !comparerRef(stock[i].Ref, refRecherche)) {
        i = i + 1;
    }
    // Si i < taille, produit est trouvé
    if (i < *taille) {
        printf("Article '%s' supprime.\n", stock[i].Nom);
        // Décalage du tableau
        for (j = i; j < *taille - 1; j++) {
            stock[j] = stock[j + 1];
        }
        // réduire la taille
        *taille = *taille - 1;
    }//* produit non trouve
    else {
        printf("Article non trouve.\n");
    }
}
// Fonction pour sauvegarder le stock dans un fichier
void sauvegarder_stock(produit stock[], int taille) {
    FILE *fichier = fopen("stock.dat", "wb");
    if (fichier == NULL) {
        printf("Erreur lors de la sauvegarde.\n");
        return;
    }
    fwrite(&taille, sizeof(int), 1, fichier);
    fwrite(stock, sizeof(produit), taille, fichier);
    fclose(fichier);
    printf("Stock sauvegarde avec succes.\n");
}

// Fonction pour charger le stock depuis un fichier
int charger_stock(produit stock[]) {
    FILE *fichier = fopen("stock.dat", "rb");
    int taille = 0;
    if (fichier == NULL) {
        printf("Aucun fichier de stock trouve. Nouveau stock cree.\n");
        return 0;
    }
    fread(&taille, sizeof(int), 1, fichier);
    fread(stock, sizeof(produit), taille, fichier);
    fclose(fichier);
    printf("Stock charge : %d articles.\n", taille);
    return taille;
}

// Fonction principale
int main() {
    produit stock[maxstock];
    int taille = 0;
    int choix;

    // Charger le stock existant
    taille = charger_stock(stock);

    do {
        affiche_menu();
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch(choix) {
            case 1:
                ajout_produit(stock, &taille);
                break;
            case 2:
                afficher_produit(stock, taille);
                break;
            case 3:
                modifier_produit(stock, taille);
                break;
            case 4:
                supprimer_produit(stock, &taille);
                break;
            case 5:
                sauvegarder_stock(stock, taille);
                printf("Au revoir!\n");
                break;
            default:
                printf("Choix invalide. Reessayez.\n");
        }
    } while(choix != 5);

    return 0;
}









