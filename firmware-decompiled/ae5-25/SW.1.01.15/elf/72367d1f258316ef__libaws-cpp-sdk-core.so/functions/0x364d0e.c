// 功能：解引用 back_insert_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x364d0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> * __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::operator*
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this)

{
  return this;
}
