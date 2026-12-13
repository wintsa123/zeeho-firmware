// 功能：功能未能确认。
// 名称：FUN_0001787c
// 地址：0x1787c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void FUN_0001787c(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  return;
}
