// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_0803d8c8
// 地址：0x803d8c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d8c8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[1];
  *(int *)(param_2 + 4) = iVar2;
  iVar1 = *(int *)(iVar2 + 8);
  *(int *)(param_2 + 8) = iVar1;
  *(int *)(iVar1 + 4) = param_2;
  *(int *)(iVar2 + 8) = param_2;
  *(int **)(param_2 + 0x10) = param_1;
  *param_1 = *param_1 + 1;
  return;
}
