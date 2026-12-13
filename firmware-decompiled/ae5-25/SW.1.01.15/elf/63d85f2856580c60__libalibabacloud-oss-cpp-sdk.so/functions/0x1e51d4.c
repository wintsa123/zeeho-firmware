// 功能：将调用转交给 __detail::_List_node_header::_M_init。
// 名称：_M_init
// 地址：0x1e51d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::__cxx11::string, std::allocator<std::__cxx11::string > >::_M_init()
    */

void __thiscall
std::__cxx11::_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_init
          (_List_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this)

{
  __detail::_List_node_header::_M_init((_List_node_header *)this);
  return;
}
