// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
// 地址：0x2f3694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
::_M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Config::Profile>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>const&>
                     (this,param_1);
  return p_Var1;
}
