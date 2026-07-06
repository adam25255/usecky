#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>
float *aux;
typedef struct
{
    int x1;
    int y1;
    int x2;
    int y2;
    float dlzka;
} usecka;

void dlzkaUsecky(usecka usecky[],int poradie);
void generujUsecky(usecka usecky[]);
static void merge(float a[], int l, int m, int r);
static void mergesort(float a[], int l, int r);
void ReverseArray(float arr[], int size);
int main(void)
{
    int n=10;
    float dlzky[n];
    usecka usecky[n];
    generujUsecky(usecky);
    aux=(float*) malloc(n*sizeof(float));

    for(int i=0; i<=9; i++)

    {

        dlzkaUsecky(usecky, i);
        dlzky[i]=usecky[i].dlzka;

    }

    for(int i=0; i<=9; i++)
    {
        printf("Dlzka %d . usecky %.2f s koncovymi bodmi x %d y %d \n",i,usecky[i].dlzka, usecky[i].x2, usecky[i].y2 );

    }

    mergesort(dlzky,0,n-1);
    ReverseArray(dlzky, n);

    for(int i=0; i<=9; i++)
        printf(" zoradene dlzky %.2f \n", dlzky[i]);

    for(int i=0; i<=9; i++)
    {

        for(int j=0; j<=9; j++)
        {
            if (dlzky[i]==usecky[j].dlzka)
                printf("Dlzka zoradenej usecky dlzka %.2f s koncovymi bodmi x %d y %d\n",usecky[j].dlzka, usecky[j].x2, usecky[j].y2);

        }
    }
    return 0;
}
void generujUsecky(usecka usecky[])
{
    srand(time(NULL));
    for(int i=0; i<=9; i++)
    {
        usecky[i].x1=rand() % 10;
        usecky[i].y1=rand() % 10;
        usecky[i].x2=rand() % 10;
        usecky[i].y2=rand() % 10;
    }

}

void dlzkaUsecky(usecka usecky[],int poradie)
{

    usecky[poradie].dlzka=sqrt( ((usecky[poradie].x2-usecky[poradie].x1)*(usecky[poradie].x2-usecky[poradie].x1)) + ((usecky[poradie].y2-usecky[poradie].y1)*(usecky[poradie].y2-usecky[poradie].y1)) );


}

static void merge(float a[], int l, int m, int r)
{
    int i, j;
    for (i = m+1; i > l; i--) aux[i-1] = a[i-1];
    for (j = m; j < r; j++) aux[r+m-j] = a[j+1];
    for (int k = l; k <= r; k++)
        if (aux[j]<aux[i])
            a[k] = aux[j--];
        else a[k] = aux[i++];
}
static void mergesort(float a[], int l, int r)
{
    if (r <= l) return;
    int m = (r+l)/2;
    mergesort(a, l, m);
    mergesort(a, m+1, r);
    merge(a, l, m, r);
}

void ReverseArray(float arr[], int size)
{
    for (int i = 0; i < size/2; i++)
    {
        float temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
