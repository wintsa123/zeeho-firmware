// 功能：析构 _Vector_impl 对象。
// 名称：~_Vector_impl
// 地址：0x243236
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::_Vector_impl::~_Vector_impl() */

_Vector_impl * __thiscall
std::_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
_Vector_impl::~_Vector_impl(_Vector_impl *this)

{
  allocator<std::__detail::_State<char>>::~allocator((allocator<std::__detail::_State<char>> *)this)
  ;
  return this;
}
