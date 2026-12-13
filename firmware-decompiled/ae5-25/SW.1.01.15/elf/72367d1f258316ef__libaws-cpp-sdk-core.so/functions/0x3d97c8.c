// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>*&>
// 地址：0x3d97c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile> >*&
   std::forward<std::_Rb_tree_node<std::pair<std::__cxx11::string const, Aws::Config::Profile>
   >*&>(std::remove_reference<std::_Rb_tree_node<std::pair<std::__cxx11::string const,
   Aws::Config::Profile> >*&>::type&) */

_Rb_tree_node **
std::forward<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>*&>
          (type *param_1)

{
  return (_Rb_tree_node **)param_1;
}
