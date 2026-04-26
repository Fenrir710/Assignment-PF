#include <iostream>
#include <fstream>
using namespace std;
			// Function to take input into array (pass by reference)
void inputArray(int arr[], int size){
    cout<<"Enter "<<size<<" elements:\n";
    for (int i=0;i<size;i++){
        cin >> arr[i];
    }
}
			// Function to display array
void displayArray(int arr[], int size){
    cout<<"Array elements are:\n";
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
			// Function to calculate sum (value returning)
int calSum(int arr[], int size){
    int sum=0;
    for (int i=0;i<size;i++){
        sum+=arr[i];
    }
    return sum;
}
			// Function to write array to file
void writeToFile(int arr[], int size){
    ofstream outFile("array.txt");
    if (!outFile){
        cout<<"Error opening file for writing.\n";
        return;
    }
    for (int i=0;i<size;i++){
        outFile<<arr[i]<< " ";
    }
    outFile.close();
    cout<<"Data written to file successfully.\n";
}
			// Function to read array from file and display
void readFromFile(int arr[], int size){
    ifstream inFile("array.txt");
    if (!inFile){
        cout<<"Error opening file for reading.\n";
        return;
    }
    for (int i=0;i<size;i++){
        inFile>>arr[i];
    }
    inFile.close();
    cout<<"Data read from file:\n";
    displayArray(arr, size);
}
			// Main function
int main(){
    const int SIZE=10;
    int arr[SIZE];
    inputArray(arr, SIZE);
    displayArray(arr, SIZE);
    int sum=calSum(arr, SIZE);
    cout<<"Sum of array elements = "<<sum<<endl;
    writeToFile(arr, SIZE);
    		// Read back into same array and display
    readFromFile(arr, SIZE);

    return 0;
}
