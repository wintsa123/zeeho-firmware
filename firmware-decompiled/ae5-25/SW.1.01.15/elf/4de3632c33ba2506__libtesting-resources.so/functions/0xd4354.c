// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<char**>
// 地址：0xd4354
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<char**>(std::move_iterator<char**>)
    */

char ** std::__miter_base<char**>(undefined4 param_1)

{
  char **ppcVar1;
  undefined4 local_c;

  local_c = param_1;
  ppcVar1 = (char **)move_iterator<char**>::base((move_iterator<char**> *)&local_c);
  ppcVar1 = __miter_base<char**>(ppcVar1);
  return ppcVar1;
}
