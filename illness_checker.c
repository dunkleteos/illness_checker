#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand(time(NULL));
    int N;
    printf("Enter the test size:");
    scanf("%d",&N);

    int *pat1 =(int*) malloc(N*sizeof (int));
    int *pat2 =(int*) malloc(N*sizeof (int));

    printf("Patient 1: ");
    int *tmp=pat1;
    for (int i = 0; i < N; i++) {
        *tmp=rand()%2;
        printf("%d ",*tmp);
        tmp++;
    }

    printf("\nPatient 2: ");
    int *tmp2=pat2;
    for (int i = 0; i < N; i++) {
        *tmp2=rand()%2;
        printf("%d ",*tmp2);
        tmp2++;
    }

    float q=0.0,r=0.0,s=0.0;

    tmp=pat1;
    tmp2=pat2;

    for (int i = 0; i < N; i++) {
        if(*tmp==1 && *tmp2==1){
            q++;
        }
        else if(*tmp==1 && *tmp2==0){
            r++;
        }
        else if(*tmp==0 && *tmp2==1){
            s++;
        }
        tmp++;
        tmp2++;
    }
    float DM=(r+s)/(q+r+s);

    printf("\nMeasurement is %.2f. ",DM);

    if(DM==0.0)
        printf("They definitely have the same illness");
    else if(DM==1.1)
        printf("They definitely not have the same illness");
    else if(DM>0.5)
        printf("They are more likely NOT to have the same illness");
    else
        printf("they are more likely to have the same illness");

    char choice='n';
    printf("\nWould you like to try again?: ");
    scanf(" %ch",&choice);
    free(pat2);
    free(pat1);

    while(choice == 'y' || choice == 'Y'){
        int N;
        printf("Enter the test size:");
        scanf(" %d",&N);

        int *pat1 =(int*) malloc(N*sizeof (int));
        int *pat2 =(int*) malloc(N*sizeof (int));

        printf("Patient 1: ");
        tmp=pat1;
        for (int i = 0; i < N; i++) {
            *tmp=rand()%2;
            printf("%d ",*tmp);
            tmp++;
        }

        printf("\nPatient 2: ");
        tmp2=pat2;
        for (int i = 0; i < N; i++) {
            *tmp2=rand()%2;
            printf("%d ",*tmp2);
            tmp2++;
        }

        q=0.0;
        r=0.0;
        s=0.0;

        tmp=pat1;
        tmp2=pat2;

        for (int i = 0; i < N; i++) {
            if(*tmp==1 && *tmp2==1){
                q++;
            }
            else if(*tmp==1 && *tmp2==0){
                r++;
            }
            else if(*tmp==0 && *tmp2==1){
                s++;
            }
            tmp++;
            tmp2++;
        }
        printf("\nMeasurement is %.2f. ",DM);

        if(DM==0.0)
            printf("They definitely have the same illness");
        else if(DM==1.1)
            printf("They definitely not have the same illness");
        else if(DM>0.5)
            printf("They are more likely NOT to have the same illness");
        else
            printf("they are more likely to have the same illness");


        printf("\nWould you like to try again?: ");
        scanf(" %ch",&choice);
    }

    printf("\nBye...");



    return 0;
}

