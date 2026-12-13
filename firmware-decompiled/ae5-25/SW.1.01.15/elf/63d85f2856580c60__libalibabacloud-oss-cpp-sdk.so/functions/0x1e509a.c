// 功能：原样返回传入的 this。
// 名称：_M_get_Node_allocator
// 地址：0x1e509a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_get_Node_allocator() const */

_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_get_Node_allocator(_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  return this;
}
