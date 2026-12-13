// 功能：功能未能确认。
// 名称：FUN_0002ce76
// 地址：0x2ce76
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0002ce76(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(*param_1 + 4) - *(int *)(*param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + 8) - *(int *)(*param_2 + 8);
  }
  return iVar1;
}
