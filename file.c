#include<stdio.h>
int main(){
    FILE *fptr;
    fptr = fopen("hello.txt","r");
    int n;
    fscanf(fptr, "%d" , &n);
    printf("number = %d\n", n);
    fscanf(fptr, "%d" , &n);
    printf("number = %d\n", n);
    fscanf(fptr, "%d" , &n);
    printf("number = %d\n", n);
    fscanf(fptr, "%d" , &n);
    printf("number = %d\n", n);
    fscanf(fptr, "%d" , &n);
    printf("number = %d\n", n);

    // ch = fgetc(fptr);
    // while (ch != EOF )
    // {
    //    printf("%c",ch);
    //    ch = fgetc(fptr);

    // }
    // printf("\n");
    // fclose(fptr);
    // return 0;
    
    // fputc('M' , fptr);
    // fputc('A' , fptr);
    // fputc('N' , fptr);
    // fputc('G' , fptr);
    // fputc('O' , fptr);
    // printf("%c\n",fgetc(fptr));
    // printf("%c\n",fgetc(fptr));
    // printf("%c\n",fgetc(fptr));
    // printf("%c\n",fgetc(fptr));
    // printf("%c\n",fgetc(fptr));

    // fprintf(fptr ,"%c",'M' );
    // fprintf(fptr ,"%c",'A' );
    // fprintf(fptr ,"%c",'N' );
    // fprintf(fptr ,"%c",'G' );
    // fprintf(fptr ,"%c",'O' );


    fclose(fptr);
    return 0;
}