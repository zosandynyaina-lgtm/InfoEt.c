#include<stdio.h>
#include<stdlib.h>
  struct Etudiant
    {
        char nom[100];
        char prenom[100];
        int age;
        char lieuDeNAissance[100];
        char adresse[100];
        char niveau[10];
        char tel[20];
    };

void NombreEtudiant();
void Information(int Nb,struct Etudiant *Etudiant);// c est un tableau pointeur
void AffichageFichier(struct Etudiant *Etudiant , int Nb);



void NombreEtudiant()
{
    int Nb;
    printf("Entrer le nombre des etudiants ");
    scanf("%d",&Nb);
    struct Etudiant Etudiant[Nb];
    Information(Nb,Etudiant);
}
void Information(int Nb,struct Etudiant *Etudiant)
{
  
    for(int i=0;i<Nb;i++)
    {
        printf("===Information sur l'etudiant N° %d ===\n",i+1);
        printf("Nom :    ");
        scanf("%s",Etudiant[i].nom);
        printf("Prenom :     ");
        scanf(" %[^\n]",Etudiant[i].prenom);
        printf("Age  :      ");
        scanf("%d",&Etudiant[i].age);
        printf("Lieu de Naissance :     ");
        scanf(" %[^\n]",Etudiant[i].lieuDeNAissance);
        printf("Adresse  :      ");
        scanf(" %[^\n]",Etudiant[i].adresse);
        printf("Niveau  :     ");
        scanf(" %s",Etudiant[i].niveau);
        printf("Telephone :        ");
        scanf(" %[^\n]",Etudiant[i].tel);
    }
    AffichageFichier(Etudiant,Nb);
}
void AffichageFichier(struct Etudiant *Etudiant , int Nb)
{
    FILE *monfichier;
    monfichier=fopen("Etudiant.csv","w+");
    if(monfichier==NULL)
    {
        printf("Erreur d'execution");
        exit (0);
    }
    else
    for(int i=0;i<Nb;i++)
    {
        fprintf(monfichier,"===Information sur l'etudiant N° %d\n",i+1 );
        fprintf(monfichier,"Nom : %s\n",Etudiant[i].nom);
        fprintf(monfichier,"Prenom : %s\n",Etudiant[i].prenom);
        fprintf(monfichier,"Age : %d\n",Etudiant[i].age);
        fprintf(monfichier,"Lieu de Naissance : %s\n",Etudiant[i].lieuDeNAissance);
        fprintf(monfichier,"Adresse : %s\n",Etudiant[i].adresse);
        fprintf(monfichier,"Niveau : %s\n",Etudiant[i].niveau);
        fprintf(monfichier,"Telephone : %s\n",Etudiant[i].tel);
    }
    fclose(monfichier);
}
int main()
{
    NombreEtudiant();
    return 0;
}   