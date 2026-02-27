#include <stdio.h> 
#include <string.h>
extern unsigned int total_sum;
extern unsigned int array[]; 

extern int add_ints(int); 

int main()
{
    char filename[100]; 
    printf("Enter the file name (with .txt)"); 
    scanf("%s", filename);

    // Ask for user text file input
    //then try and open that file
    FILE* filePtr; 
    filePtr = fopen(filename, "r"); 

    if (filePtr == NULL) {
        printf("File DNE"); 
        return 0; 
    }

    int size; 
    fscanf(filePtr, "%d", &size); 
    
    printf("Size: %d\n", size);
    int intArray[size]; 

    for (int i = 0; i < size; i++) {
        //read in all text array integers
        fscanf(filePtr, "%d", &intArray[i]);
    }

    //Chuck integer array into c
    for (int i = 0; i < size; i++) {
        //printf("%d\n", intArray[i]);
        array[i] = intArray[i]; 
    }



    int sumInt = add_ints(size); 
    printf("Integer Total Sum: ");

    printf("%d\n", sumInt); //total_sum[0x50]);
 
    return 0; 
}