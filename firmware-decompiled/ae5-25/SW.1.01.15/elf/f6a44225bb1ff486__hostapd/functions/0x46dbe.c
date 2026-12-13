// 功能：功能未能确认。
// 名称：FUN_00046dbe
// 地址：0x46dbe
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00046dbe(int *param_1)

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
