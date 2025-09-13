#include <stdio.h>
#include <string.h>
#include <stdlib.h>
struct joueur {
    int id;
    char nomPenom[50];
    int numeroMaillot;
    char poste[4];
    int age;
    int buts;
    char dateInscription[20];
    char statut[10];
};

struct joueur e[100];
int counte = 0;

int moyen() {
    int sum = 0;
    printf("L'âge moyen des joueurs: ");
    for (int i = 0; i < counte; i++) {
        sum += e[i].age;
    }
    printf("%d\n", sum / counte);
}

void marqure() {
    for (int i = 0; i < counte; i++) {
        if (e[i].buts < 10) {
            printf("Player with %d goals: %s\n", e[i].buts, e[i].nomPenom);
        }
    }
}

void meilleur() {
    int max = 0;
    for (int i = 1; i < counte; i++) {
        if (e[i].buts > e[max].buts) {
            max = i;
        }
    }
    printf("Le joueur avec le plus de buts: %s avec %d buts.\n", e[max].nomPenom, e[max].buts);
}

void age() {
    int max = 0, main = 0;
    for (int i = 1; i < counte; i++) {
        if (e[i].age > e[max].age) {
            max = i;
        }
        if (e[i].age < e[main].age) {
            main = i;
        }
    }
    printf("Le plus jeune joueur: %s avec %d ans.\n", e[main].nomPenom, e[main].age);
    printf("Le plus vieux joueur: %s avec %d ans.\n", e[max].nomPenom, e[max].age);
}

void buuut() {
    int max = 55;
    for (int i = 0; i < counte; i++) {
        if (e[i].buts > max) {
            printf("Le joueur qui a marqué le plus de buts: %s avec %d buts.\n", e[i].nomPenom, e[i].buts);
        }
    }
}

void Statistiques() {
    printf("Le nombre total de joueurs dans l'équipe: %d\n", counte);
    moyen();
    meilleur();
    age();
    buuut();
}

void Supprimer(){
    char supr[100];
    printf("entre what you want Supprimer ");
    scanf("%s",supr);
    for(int i =0; i<counte; i++){
        if (strcmp(e[i].nomPenom,supr)==0){
            for (int j=0;j<counte-1;j++){
                strcpy(e[j].nomPenom,e[j+1].nomPenom);
                 strcpy(e[j].poste,e[j+1].poste);
                  strcpy(e[j].dateInscription,e[j+1].dateInscription);
                   strcpy(e[j].statut,e[j+1].statut);
                   e[j].age=e[j+1].age;
                   e[j].numeroMaillot=e[j+1].numeroMaillot;
                   e[j].buts=e[j+1].buts;

            }
              counte--;
        }
    }
}
void Rechercher() {
    char name[50];
    printf("Enter player name to search: ");
    scanf(" %[^\n]", name);  // This will read the full name with spaces
    int found = 0;
    for (int i = 0; i < counte; i++) {
        if (strcmp(e[i].nomPenom, name) == 0) {
            printf("Player found:\n");
            printf("Name and Surname: %s\n", e[i].nomPenom);
            printf("Jersey Number: %d\n", e[i].numeroMaillot);
            printf("Position: %s\n", e[i].poste);
            printf("Age: %d\n", e[i].age);
            printf("Goals: %d\n", e[i].buts);
            printf("Date of Registration: %s\n", e[i].dateInscription);
            printf("Status: %s\n", e[i].statut);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("No player found with that name.\n");
    }
}

void Modifier() {
    char modif[10];
    printf("Enter poste to modify: ");
    scanf("%s", modif);

    for (int i = 0; i < counte; i++) {
        int what;
        printf("enter |1| poste\n");
        printf("enter |2|age \n");
        printf("enter |3|buts \n");
        scanf("%d", &what);
        if(what == 1) {
            if (strcmp(e[i].poste, modif) == 0) {
                printf("Enter new poste: ");
                scanf("%s", e[i].poste);
            }

        } else if(what == 2) {

            int newAge;
            printf("Enter new age: ");
            scanf("%d", &newAge);
            e[i].age = newAge;
        } else if(what == 3) {
            printf("Enter new buts: ");
            scanf("%d", &e[i].buts);
        } else {
            printf("Invalid choice.\n");
        }
    }
}

void afficher() {
    int n = counte;
    struct joueur temp;
    char chos[20];
    printf("Enter choice (age/alphabetical/position): ");
    scanf("%s", chos);

    if (strcmp(chos, "age") == 0) {

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (e[j].age < e[i].age) {
                    temp = e[j];
                    e[j] = e[i];
                    e[i] = temp;
                }
            }
        }
        printf("Displaying players sorted by age:\n");
    } else if (strcmp(chos, "alphabetical") == 0) {

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (strcmp(e[j].nomPenom, e[i].nomPenom) < 0) {
                    temp = e[j];
                    e[j] = e[i];
                    e[i] = temp;
                }
            }
        }
        printf("Displaying players sorted alphabetically:\n");
    } else if (strcmp(chos, "position") == 0) {

        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (strcmp(e[j].poste, e[i].poste) < 0) {
                    temp = e[j];
                    e[j] = e[i];
                    e[i] = temp;
                }
            }
        }
        printf("Displaying players sorted by position:\n");
    } else {
        printf("Invalid choice.\n");
        return;
    }

    for (int i = 0; i < n; i++) {
       printf("Name: %s, NumeroMaillot: %d, Poste: %s, Age: %d, Buts: %d, DateInscription: %s, Statut: %s\n",
       e[i].nomPenom, e[i].numeroMaillot, e[i].poste, e[i].age, e[i].buts, e[i].dateInscription, e[i].statut);

    }
}


void ajouter() {
    int num;
    printf("Entrez combien de joueurs : ");
    scanf("%d", &num);

    for (int i = 0; i < num; i++) {

        printf("\n--- Joueur %d ---\n", counte + 1);
        printf("Entre nom et prenom:\n");
        scanf(" %[^\n]", e[counte].nomPenom);
        printf("Entre numero maillot:\n");
        scanf("%d", &e[counte].numeroMaillot);
        printf("Entre poste |gk|cb|cm|cf|:\n");
        scanf("%s", e[counte].poste);
        printf("Entre age:\n");
        scanf("%d", &e[counte].age);
        printf("Entre buts:\n");
        scanf("%d", &e[counte].buts);
        printf("Entre date d'inscription:\n");
        scanf("%s", e[counte].dateInscription);
        printf("Entre statut:\n");
        scanf("%s", e[counte].statut);
        counte++;
    }

    printf("\n--- Liste des joueurs ---\n");
    for (int i = 0; i < counte; i++) {
        printf("Joueur %d\n", i + 1);
        printf("NomPrenom: %s\n", e[i].nomPenom);
        printf("NumeroMaillot: %d\n", e[i].numeroMaillot);
        printf("Poste: %s\n", e[i].poste);
        printf("Age: %d\n", e[i].age);
        printf("Buts: %d\n", e[i].buts);
        printf("DateInscription: %s\n", e[i].dateInscription);
        printf("Statut: %s\n\n", e[i].statut);
    }
}

int main() {
    int number;
    while (1) {
        printf(" ________________________________________________________________\n");
        printf("| 1 | Ajouter un joueur                                          |\n");
        printf("|----------------------------------------------------------------|\n");
        printf("| 2 | Afficher la liste de tous les joueurs                      |\n");
        printf("|----------------------------------------------------------------|\n");
        printf("| 3 | Modifier un joueur                                         |\n");
        printf("|----------------------------------------------------------------|\n");
        printf("| 4 | Supprimer un joueur                                        |\n");
        printf("|----------------------------------------------------------------|\n");
        printf("| 5 | Rechercher un joueur                                       |\n");
        printf("|----------------------------------------------------------------|\n");
        printf("| 6 | Statistiques                                               |\n");
         printf(" ----------------------------------------------------------------|\n");
        printf("| 7 | Quitter                                                    |\n");
        printf(" ----------------------------------------------------------------|\n");
        printf("Entre number:\n");
        scanf("%d", &number);

        switch (number) {
            case 1:
                ajouter();
                break;
            case 2:
                afficher();
                break;
            case 3:
             Modifier() ;
                break;
            case 4:
                Supprimer();
                break;
            case 5:
               Rechercher();
                break;
            case 6:
               Statistiques();
                break;
            case 7:
            system("cls");
                break;
            default:
                printf("Choix invalide.\n");
        }
    }
    return 0;
}
