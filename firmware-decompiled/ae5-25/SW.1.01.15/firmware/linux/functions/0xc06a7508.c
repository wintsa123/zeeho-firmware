// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：fib6_walker_unlink.constprop.0
// 地址：0xc06a7508
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_walker_unlink_constprop_0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  iVar2 = *param_1;
  piVar1 = (int *)param_1[1];
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *param_1 = 0x100;
  param_1[1] = 0x200;
  __local_bh_enable_ip(fib6_walker_unlink_constprop_0);
  return;
}
