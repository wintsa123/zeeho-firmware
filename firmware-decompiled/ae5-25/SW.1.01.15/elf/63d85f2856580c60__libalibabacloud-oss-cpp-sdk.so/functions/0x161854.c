// 功能：通过过程链接表转发对 std::__cxx11::list::_M_create_node 的调用。
// 名称：_M_create_node<std::__cxx11::string_const&>
// 地址：0x161854
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_List_node * __thiscall
std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_create_node<std::__cxx11::string_const&>
          (list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  _List_node *p_Var1;

  p_Var1 = _M_create_node<std::__cxx11::string_const&>(this,param_1);
  return p_Var1;
}
