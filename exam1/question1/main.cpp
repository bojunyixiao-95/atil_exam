#include<iostream>
#include<algorithm>
#include<functional>
using namespace std;

/* int main()
{
    int arr[] = {78,92,65,88,70,95,82,60,100,85};

    sort(arr,arr+10,greater<int>());

    for (int i = 0;i < 10;i++)

    cout<<arr[i]<<" ";

    return 0;

} */

int main(){

int arr[10] = {78,92,65,88,70,95,82,60,100,85};

for(int i = 0;i <10;i ++)                  
{
    cout<<arr[i]<<" ";
}
cout<<endl;

for(int i = 0;i < 10 - 1;i ++)       
{
    
    for(int j = 0;j < 10 - i -1;j ++)
    {
        int temp = 0;
        if (arr[j] < arr[j +1])
        {
            int temp = arr[j + 1];
            arr[j +1] = arr[j];
            arr[j] = temp;
        }
    }
}
  cout<<"排序后： "<<endl;
  for(int i = 0;i <10;i ++)          
{
    cout<<arr[i]<<" ";
}

return 0;
}