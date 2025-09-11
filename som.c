#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

typedef struct
{
    int id;
    char nom[50];
    char prenom[50];
    int numeroMaillot;
    char poste[20]; // gardien, defenseur, milieu, attaquant
    int age;
    int buts;
    char dateInscription[20]; // Format: JJ/MM/AAAA
    char statut[20];          // titulaire ou remplacant
} Joueur;
void vider_buffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
}
Joueur joueurs[300];
int Curr = 0;
int idActuel = 1;

Joueur SaisiJou()
{
    Joueur j;
    printf("entrer nom:");
    fgets(j.nom, 50, stdin);
    j.nom[strcspn(j.nom, "\n")] = 0;

    printf("entrer prenom:");
    fgets(j.prenom, 50, stdin);
    j.prenom[strcspn(j.prenom, "\n")] = 0;

    printf("entrer numeroMaillot:");
    scanf("%d", &j.numeroMaillot);
    vider_buffer();

    printf("entrer poste:");
    fgets(j.poste, 50, stdin);
    j.poste[strcspn(j.poste, "\n")] = 0;

    printf("entrer age:");
    scanf("%d", &j.age);
    vider_buffer();

    printf("entrer buts:");
    scanf("%d", &j.buts);
    vider_buffer();

    printf("entrer dateInscription:");
    fgets(j.dateInscription, 20, stdin);
    j.dateInscription[strcspn(j.dateInscription, "\n")] = 0;

    printf("entrer statut:");
    fgets(j.statut, 20, stdin);
    j.statut[strcspn(j.statut, "\n")] = 0;

    return j;
}

void ajouterjoueur()
{
    int n;
    printf("entrer le nombre des joueurs:");
    scanf("%d", &n);
    vider_buffer();

    for (int i = 0; i < n; i++)
    {
        joueurs[Curr] = SaisiJou();
        Curr++;
    }
}

void AfficherJoueur(Joueur p)
{

    printf("Nom : %s\n", p.nom);
    printf("Prenom : %s\n", p.prenom);
    printf("Numero maillot: %d\n", p.numeroMaillot);
    printf("Poste  : %s\n", p.poste);
    printf("Age  : %d\n", p.age);
    printf("Buts : %d\n", p.buts);
}
void afficherlisteTous()
{
    if (Curr == 0)
    {
        printf("Aucun joueur enregistre.\n");
        return;
    }
    printf("\n1.liste de joueurs:\n");
    for (int i = 0; i < Curr; i++)
    {
        AfficherJoueur(joueurs[i]);
    }
    void affichermenuf(){
    
    int fchoice;
    do
    {
        printf("\n1.afficher par listeTous\n")
        printf("\n2.Trier par ordre alphabetique\n");
        printf("3.Trier par age\n");
        printf("4.Afficher par group poste\n");
        printf("Entrez_votre_choix : ");
        scanf("%d", &fchoice);
        vider_buffer();

        switch (fchoice)
        {
        case 1:
            if (Curr == 0)
            {
                printf("Aucun joueur enregistre.\n");
                return;
            }
            printf("\n1.liste de joueurs:\n");
            for (int i = 0; i < Curr; i++)
            {
                AfficherJoueur(joueurs[i]);
            }
            break;
        case 2:
            int i, j, min_idx;
            Joueur img;
            if (Curr == 0)
            {
                printf("Aucun joueur a trier.\n");
                return;
            }
            for (i = 0; i < Curr - 1; i++)
            {
                min_idx = i;
                for (j = i + 1; j < Curr; j++)
                {
                    if (strcmp(joueurs[j].nom, joueurs[min_idx].nom) < 0)
                    {
                        min_idx = j;
                    }
                }
                img = joueurs[min_idx];
                joueurs[min_idx] = joueurs[i];
                joueurs[i] = img;
            }
            printf("\nListe triee par nom (ordre alphabetique).\n");
            afficherlisteTous();
            break;
        case 3:
            int i, j, min_idx;
            Joueur img;
            if (Curr == 0)
            {
                printf("Aucun joueur a trier.\n");
                return;
            }
            for (i = 0; i < Curr - 1; i++)
            {
                min_idx = i;
                for (j = i + 1; j < Curr; j++)
                {
                    if (joueurs[j].age < joueurs[min_idx].age)
                    {
                        min_idx = j;
                    }
                }
                img = joueurs[min_idx];
                joueurs[min_idx] = joueurs[i];
                joueurs[i] = img;
            }
            printf("\nListe triee par age (du plus jeune au plus age).\n");
            afficherlisteTous();
            break;
        case 4:
            if (Curr == 0)
            {
                printf("Aucun joueur enregistre.\n");
                return;
            }
            printf("\n===== JOUEURS PAR POSTE =====\n");
            char postes[4][10] = {"gardien", "defenseur", "milieu", "attaquant"};
            for (int i = 0; i < 4; i++)
            {
                printf("\n--- %s ---\n", postes[i]);
                for (int j = 0; j < Curr; j++)
                {
                    if (strcmp(joueurs[j].poste, postes[i]) == 0)
                    {
                        afficherJoueur(joueurs[j]);
                    }
                }
            }
        }
        break;
    default:
        printf("Choix invalide.\n")
    }
}
while (fchoice != 0)
}
    
}

int main()
{
    int choice;
    do
    {
        printf("\n1.Ajoute_joueur:\n");
        printf("2.Afficher_laliste_de tous_les_joueurs\n");
        // printf("3.Rechercher_un_joueur\n");
        // printf("4.Modifier_un_joueur\n");
        // printf("5.Supprimer_un_joueur\n");
        // Printf("6.Entrez_votre_choix : ");
        // scanf("%d", &choice);
        // // vider_buffer();
        switch (choice)
        {
        case 1:
            ajouterjoueur();
            break;
        case 2:
            affichermenujou();
            break;
        case 3:

            // case 4:

            // case 5:

            // case 6:

        default:
            printf("choice_invalide.\n");
        }
    } while (choice != 0)
