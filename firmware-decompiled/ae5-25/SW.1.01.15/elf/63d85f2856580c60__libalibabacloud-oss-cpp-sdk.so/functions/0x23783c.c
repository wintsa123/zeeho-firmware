// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x23783c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char, char>, std::allocator<std::pair<char, char> >
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<std::pair<char,char>,std::allocator<std::pair<char,char>>>::_Vector_impl::
~_Vector_impl(_Vector_impl *this)

{
  allocator<std::pair<char,char>>::~allocator((allocator<std::pair<char,char>> *)this);
  return this;
}
