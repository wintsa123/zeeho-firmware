// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x3ec8ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, Aws::Crt::StlAllocator<unsigned char> >::vector(std::vector<unsigned
   char, Aws::Crt::StlAllocator<unsigned char> >&&) */

vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> * __thiscall
std::vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::vector
          (vector<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *this,vector *param_1)

{
  _Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>>::_Vector_base
            ((_Vector_base<unsigned_char,Aws::Crt::StlAllocator<unsigned_char>> *)this,
             (_Vector_base *)param_1);
  return this;
}
