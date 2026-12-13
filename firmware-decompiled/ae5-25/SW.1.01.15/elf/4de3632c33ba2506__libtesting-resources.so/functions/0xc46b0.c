// 功能：_Vector_base：取得元素分配器。
// 名称：_M_get_Tp_allocator
// 地址：0xc46b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_get_Tp_allocator() const */

_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_get_Tp_allocator
          (_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  return this;
}
