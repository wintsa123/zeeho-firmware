// 功能：功能未能确认；可见对 fib6_walker_link、fib6_walk_continue 的调用。
// 名称：fib6_walk
// 地址：0xc06a75b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib6_walk(undefined4 param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 8);
  fib6_walker_link();
  iVar1 = fib6_walk_continue(param_2);
  if (iVar1 < 1) {
    fib6_walker_unlink_constprop_0(param_2);
    return iVar1;
  }
  return iVar1;
}
