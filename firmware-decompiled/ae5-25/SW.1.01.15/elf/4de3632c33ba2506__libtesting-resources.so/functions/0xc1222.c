// 功能：std：比较两个值是否不同。
// 名称：operator!=
// 地址：0xc1222
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::TEMPNAMEPLACEHOLDERVALUE(std::_List_const_iterator<std::pair<char, char const*> > const&,
   std::_List_const_iterator<std::pair<char, char const*> > const&) */

bool std::operator!=(_List_const_iterator *param_1,_List_const_iterator *param_2)

{
  return *(int *)param_1 != *(int *)param_2;
}
