// 功能：功能未能确认。
// 名称：FUN_000d9e16
// 地址：0xd9e16
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d9e16(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
