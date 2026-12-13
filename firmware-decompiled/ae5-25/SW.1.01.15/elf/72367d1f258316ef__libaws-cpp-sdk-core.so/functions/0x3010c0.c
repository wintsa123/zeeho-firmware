// 功能：通过过程链接表转发对 std::_Rb_tree::_M_construct_node 的调用。
// 名称：_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
// 地址：0x3010c0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>
          (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
           *this,_Rb_tree_node *param_1,pair *param_2)

{
  _M_construct_node<std::pair<std::__cxx11::string,Aws::Utils::DocumentView>>(this,param_1,param_2);
  return;
}
