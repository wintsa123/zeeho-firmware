// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
// 地址：0x309e30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
          (_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>const&>
                     (this,param_1);
  return p_Var1;
}
