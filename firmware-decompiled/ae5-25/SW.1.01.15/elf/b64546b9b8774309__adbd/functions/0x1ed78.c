// 功能：功能未能确认。
// 名称：FUN_0001ed78
// 地址：0x1ed78
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ed78(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  return;
}
