// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x2c1076
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::TEMPNAMEPLACEHOLDERVALUE(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > const&,
   std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   Aws::Utils::Event::EventHeaderValue> > const&) */

bool std::operator==(_Rb_tree_const_iterator *param_1,_Rb_tree_const_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
