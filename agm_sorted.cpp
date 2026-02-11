#include <iostream>
using namespace std;
int main(){
    int n,t;
  int a[100];
  
  cout<<"Enter N number : ";
  cin>>n;
  
  for(int i =0; i<= n-1; i++){
    cout<<"Enter A["<<i<<"] = ";
    cin>>a[i];
  }
  for (int i = 0; i < n; i++)
  {
    for (int j = i + 1; j <n; j++)
    {
      if (a[i] > a[j])
      {
        t = a[i];
        a[i] = a[j];
        a[j] = t;
      }
    }
  }
  cout << "--------------------------" << '\n';
  cout << "Sorted:" << '\n';
  
  for (int i = 0; i < n; i++)
  {
    cout <<" --- "<< a[i] << " --- "<< '\n';
  }
}
