#include <iostream>
using namespace std;

template<typename T_arr>
class Array
{
    T_arr* arr;
    int size;
public:
    Array()
    {
        arr = nullptr;
        size = 0;
    }
    Array(int size)
    {
        this->size = size;
        arr = new T_arr[size];
        for (size_t i = 0; i < size; i++)
        {
            arr[i] = 0;
        }
    }
    Array(const initializer_list<T_arr>& list)
    {
        this->size = list.size();
        arr = new T_arr[size];
        int i = 0;
        for (T_arr element : list)
        {
            arr[i++] = element;
        }
    }
    void FillArray(const initializer_list<int>& list)
    {
        if (arr != nullptr)
            delete[]arr;
        this->size = list.size();
        arr = new T_arr[size];
        int i = 0;
        for (T_arr element : list)
        {
            arr[i++] = element;
        }
    }
    void Print()
    {
        for (size_t i = 0; i < size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    T_arr getMax();
    T_arr getMin();
    void Sort();
    int BinarySearch(T_arr key);
    void ChangeElement(T_arr value, int index);

    ~Array()
    {
        delete[]arr;
    }
};

int main()
{
    int static_arr[5] = { 1,2,3,4,5 };
    int* dynam_arr = new int[5] {1, 2, 3, 4, 5};

    Array<int> arr;
    arr.Print();

    Array<int> arr2({ 10,9,8,7,6,5,4,3,2,1 });
    arr2.Print();

    arr2.FillArray({ 1,2,3 });
    arr2.Print();

    Array<int> arr3({ 2,4,6,8,10,1,3,5,7,9 });
    cout << "Max element = " << arr3.getMax() << endl;
    cout << "Min element = " << arr3.getMin() << endl;
    arr3.Sort();
    cout << "Sorted array = ";
    arr3.Print();
    arr3.Sort();
    cout << "Binary search = " << arr3.BinarySearch(3) << endl;
    cout << "Array with changed value = ";
    arr3.ChangeElement(5, 2);
    arr3.Print();

    delete[]dynam_arr;
}

template<typename T_arr>
T_arr Array<T_arr>::getMax()
{
    T_arr max = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

template<typename T_arr>
T_arr Array<T_arr>::getMin()
{
    T_arr min = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    return min;
}

template<typename T_arr>
void Array<T_arr>::Sort()
{
    T_arr temp;
    for (int i = 0; i < size; i++)
    {
        for (int j = size - 1; j > i; j--)
        {
            if (arr[j - 1] > arr[j])
            {
                temp = arr[j - 1];
                arr[j - 1] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

template<typename T_arr>
int Array<T_arr>::BinarySearch(T_arr key)
{
    int B = 0, E = size - 1;
    while (true)
    {
        int p = (B + E) / 2;
        if (key > arr[p])
            B = p + 1;
        else if (key < arr[p])
            E = p - 1;
        else if (key == arr[p])
            return p;

        if (B > E)return -1;
    }
}

template<typename T_arr>
inline void Array<T_arr>::ChangeElement(T_arr value, int index)
{
    if (index >= 0 && index < size)
    {
        arr[index] = value;
    }
}






