#include <stdio.h>
//function to find both min and max values
void findmaxmin(int arr[], int size, int *max, int *min){
    
//start by assuming that first element is both min and max
     *min =arr[0];
     *max = arr[0];
  //loops through the array to update min and max value
    for(int i = 0; i < size; i++){

        if(arr[i]<*min){
            *min =arr[i];  //update min 
        }
        if(arr[i] >*max){
            *max = arr[i];  //update max
        }
    }
}

int main (){
//create an array
    int data[] ={20, 43, 65, 67, 45, 23};
    int size = 6;

    //variable to store results

    int maxvalue, minvalue;

    //call the function, pass adress of min and max values
    findmaxmin(data, size, &maxvalue, &minvalue);

    //print output

    printf("maxvalue =%d\n", maxvalue);

    printf("minvalue =%d\n", minvalue);


    return 0;
}