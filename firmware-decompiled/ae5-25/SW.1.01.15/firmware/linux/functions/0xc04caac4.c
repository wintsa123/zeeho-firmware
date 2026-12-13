// 功能：功能未能确认；可见对 unuse_table_part_0 的调用。
// 名称：sysctl_head_finish
// 地址：0xc04caac4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_head_finish(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    unuse_table_part_0();
  }
  return;
}
