#include <iostream>
using namespace std;
int main(){
    /*
    phân tích bài toán cần làm rõ
    -Input là gì?
    -Output là gì
    -pricess các bước thực hiện?

    Input:50, 100
    Output: tính tổng 2 số nguyên và gán cho biến total
    process:
    B1. khai báo biến a, b, total
    B2. gán giá trị cho a, b
    B3. tính tổng gán giá trị total
    B4. In kết quả ra màn hình
    */
    // B1. khai báo biến a, b, total
    int a, b, total;//defalt = 0
    // B2. gán giá trị cho a, b
     a = 50 ;
     b = 100 ;
    // B3. tính tổng gán giá trị total
    total = a+b;
    // B4. In kết quả ra màn hình
    cout<<"a+b = "<<total;
    return 0;
}