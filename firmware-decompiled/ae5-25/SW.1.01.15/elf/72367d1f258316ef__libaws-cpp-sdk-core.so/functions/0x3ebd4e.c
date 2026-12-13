// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x3ebd4e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char,
   std::char_traits<char>, Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > const&,
   std::_Rb_tree_iterator<std::pair<std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const, Aws::Crt::JsonView> > const&) */

bool std::operator==(_Rb_tree_iterator *param_1,_Rb_tree_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
