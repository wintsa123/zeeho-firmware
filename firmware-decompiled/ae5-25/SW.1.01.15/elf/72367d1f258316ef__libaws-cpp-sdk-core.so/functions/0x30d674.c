// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x30d674
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,pair *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(this,param_1);
  return p_Var1;
}
