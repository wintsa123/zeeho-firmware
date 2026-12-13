// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x9f7dc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::pair<char const*, std::__cxx11::string >, std::allocator<std::pair<char
   const*, std::__cxx11::string > > >::_Vector_base() */

_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
* __thiscall
std::
_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
::_Vector_base(_Vector_base<std::pair<char_const*,std::__cxx11::string>,std::allocator<std::pair<char_const*,std::__cxx11::string>>>
               *this)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this);
  return this;
}
