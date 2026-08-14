#include <iostream>

int randint(int min, int max)
{
    return min+(rand()%(max-min+1));
}

void choicesort(int*arr, size_t size)  
{                                        
for(int i=0; i<size-1; ++i)
{
int minind=i;
for(int j=i+1; j<size; ++j)
{
    if(arr[j]<arr[minind])
    {
        minind=j;
    }
    if(minind != i)
    {
        std::swap(arr[minind], arr[i]);
    }
}
}
}

int main()
{
    size_t size=0;
    int min=0;
    int max=0;
    std::cout<<"input size:\n";
    std::cin>>size;
    std::cout<<"input min, max:\n";
    std::cin>>min;
    std::cin>>max;
    int*arr=new int[size];
    for(size_t i=0; i<size; ++i)
    {
        arr[i]=randint(min, max);
        std::cout<<arr[i]<<" ";
    }
    std::cout<<"\n";

    choicesort(arr,size);

    for(size_t i=0; i<size; ++i)
    {
        std::cout<<arr[i]<<" ";
    }

    delete[]arr;

    return 0;
}