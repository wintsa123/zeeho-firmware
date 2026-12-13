// 功能：功能未能确认。
// 名称：FUN_000188ba
// 地址：0x188ba
// 组件：device_server
// 反编译器：Ghidra 12.2

void FUN_000188ba(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  *(int *)((int)param_1 + *(int *)(iVar1 + -0xc)) = param_2[1];
  return;
}
