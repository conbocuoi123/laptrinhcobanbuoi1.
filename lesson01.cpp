//comment trên 1 dòng 
/*
comment trên nhiều dòng
*/
//sử dụng thư viện: #inculude<tên>
#include <iostream>
using namespace std ;
int main()
{
    //1. nhập suất dữ liệu
    //cú pháp: cin>>biến 
    //cú pháp: cout<<"chuỗi "<<biến;
    //2. biến (Variable): sử dụng để kưu trữ các giá trị
    // hỗ trợ tính toán trong chương trình
    // cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
    //quy tắc đặt tên biến 
    //  + không sử dụng ký tự đặc biệt
    //  + số không để ở đầu
    //  + phân biệt chữ hoa và chữ thường
    //  + tên biến là UNIQUE (không trùng nhau)
    int number =10;// Integer - Số nguyên 
    float PI =3.14;// Float - Số thực
    bool isStudent =true;//boolean - Luận Lý 
    char bloodType = 'A';//character - ký tự
    //cout<<"Nhóm máu: "<<bloodType;
    //3. Toán tử số học (Math Operators)
    int a = 3 , b = 5;
    cout <<"a  + b = "<<a+b<<endl;
    cout <<"a - b = "<<a-b<<endl;
    cout <<"a * b = "<<a*b<<endl;
    cout <<"a / b = "<<a/b<<endl;
    cout <<"a \% b = "<<a%b<<endl;//chia lấy phần dư

}