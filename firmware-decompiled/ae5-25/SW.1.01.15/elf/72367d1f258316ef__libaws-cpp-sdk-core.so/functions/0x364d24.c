// 功能：back_insert_iterator：执行赋值操作。
// 名称：operator=
// 地址：0x364d24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::TEMPNAMEPLACEHOLDERVALUE(unsigned char const&) */

back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> * __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator=
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          uchar *param_1)

{
  vector<unsigned_char,std::allocator<unsigned_char>>::push_back
            (*(vector<unsigned_char,std::allocator<unsigned_char>> **)this,param_1);
  return this;
}
