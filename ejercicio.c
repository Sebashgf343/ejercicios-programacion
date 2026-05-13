  #include <stdio.h>
    int main(int argc, char const *argv[])
    {
    int vect[5]={2,4,6,8,10};
    int*ptr;
    ptr=&vect[0];
    
    for (int i = 0; i < 5; i++)
    {
        printf("vector[%d],%d",i,vect[i]);
        printf("%d\n",*(ptr+i));
    }
    


    
        return 0;
    }

