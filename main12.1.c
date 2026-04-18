#include <stdio.h>
#include <stdlib.h>
int* charge(FILE *fp,int *n){
int *ptr =NULL;
int i=0;
fscanf(fp,"%d",n);
  ptr = (int*)calloc(*n, sizeof(int));
while(i<*n && fscanf(fp,"%d",&ptr[i])== 1 ){
    i++;
}
return ptr;
}

int main()
{
 FILE *fp =fopen("MALL.txt","r");
     if(fp==NULL)
     return -1;
int n,i;
int *arr;
arr=charge(fp,&n);
 printf("Nombre d'elements : %d\n", n);
        for (i = 0; i < n; i++)
        {
            printf("arr[%d] = %d\n", i, arr[i]);
        }
        free(arr);

    fclose(fp);

    return 0;
}
