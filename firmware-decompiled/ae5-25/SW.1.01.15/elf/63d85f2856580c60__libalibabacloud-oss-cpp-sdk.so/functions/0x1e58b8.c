// 功能：构造 _List_impl 对象。
// 名称：_List_impl
// 地址：0x1e58b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_List_impl::_List_impl(std::allocator<std::_List_node<std::__cxx11::string > >&&) */

_List_impl * __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_List_impl::
_List_impl(_List_impl *this,allocator *param_1)

{
  move<std::allocator<std::_List_node<std::__cxx11::string>>&>(param_1);
  allocator<std::_List_node<std::__cxx11::string>>::allocator((allocator *)this);
  __detail::_List_node_header::_List_node_header((_List_node_header *)this);
  return this;
}
