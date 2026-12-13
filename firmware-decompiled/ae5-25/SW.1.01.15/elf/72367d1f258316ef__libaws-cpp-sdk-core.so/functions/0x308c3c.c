// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x308c3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::_M_create_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,string *param_1,string *param_2)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::__cxx11::string_const&,std::__cxx11::string_const&>
                     (this,param_1,param_2);
  return p_Var1;
}
