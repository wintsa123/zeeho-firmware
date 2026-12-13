// 功能：功能未能确认；可见对 base 的调用。
// 名称：__miter_base<int*>
// 地址：0xd479a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)())) std::__miter_base<int*>(std::move_iterator<int*>) */

int * std::__miter_base<int*>(undefined4 param_1)

{
  int *piVar1;
  undefined4 local_c;

  local_c = param_1;
  piVar1 = (int *)move_iterator<int*>::base((move_iterator<int*> *)&local_c);
  piVar1 = __miter_base<int*>(piVar1);
  return piVar1;
}
