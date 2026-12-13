// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：FUN_0803d910
// 地址：0x803d910
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803d910(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x10);
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(*(int *)(param_1 + 4) + 8) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 4);
  if (piVar2[1] == param_1) {
    piVar2[1] = *(int *)(param_1 + 8);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *piVar2 = *piVar2 + -1;
  return *piVar2;
}
