/* #include <stdio.h>
 int main()
 {
     int arr[10] = { 1,2,3,4,5,6,7,8,9,10 };
     int* p1 = arr;
     for (int i = 0; i < 10;  i++)
     {

         printf("%d\n", *p1);
         p1++;
     }
     return 0;
 }                   */

 //二级指针
//#include <stdio.h>
//void test(int(*p)[5], int r, int j)
//{
//    int a = 0;
//    int y = 0;
//    for (a = 0; a < r; a++)
//    {
//        for (y = 0; y < j;y++) {
//            printf("%d\n", *(*(p + a) + y));
//        }
//    }
//}
//
//    int main() {
//
//        int arr[][5] = { {12,3,4,5,4},{1,4,5,6,7},{3,4,6,7,13} };
//
//        int r = 3;
//        int j = 5;
//        test(arr, r, j);
//        return 0;
//    }
         //函数指针//
    