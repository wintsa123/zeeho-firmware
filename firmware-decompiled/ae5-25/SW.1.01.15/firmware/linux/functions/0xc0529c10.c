// 功能：功能未能确认；可见对 radix_tree_lookup 的调用。
// 名称：blkg_lookup_slowpath
// 地址：0xc0529c10
// 组件：Linux
// 反编译器：Ghidra 12.2

void blkg_lookup_slowpath(int param_1,int param_2,int param_3)

{
  int *piVar1;

  piVar1 = (int *)radix_tree_lookup(param_1 + 0x68,*(undefined4 *)(param_2 + 0x208));
  if (((piVar1 == (int *)0x0) || (*piVar1 != param_2)) || (param_3 == 0)) {
    return;
  }
  *(int **)(param_1 + 0x70) = piVar1;
  return;
}
