// 功能：构造 back_insert_iterator 对象。
// 名称：back_insert_iterator
// 地址：0x364712
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> >
   >::back_insert_iterator(std::vector<unsigned char, std::allocator<unsigned char> >&) */

back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> * __thiscall
std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>::
back_insert_iterator
          (back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>> *this,
          vector *param_1)

{
  vector *pvVar1;

  pvVar1 = __addressof<std::vector<unsigned_char,std::allocator<unsigned_char>>>(param_1);
  *(vector **)this = pvVar1;
  return this;
}
