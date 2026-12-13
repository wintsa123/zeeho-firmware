// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_0801fbbc
// 地址：0x801fbbc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0801fbbc(undefined4 *param_1)

{
  int iVar1;

  *param_1 = 0;
  iVar1 = FUN_0801faec();
  FUN_0801f03e();
  FUN_0801f0bc(0);
  FUN_0801f0bc(3);
  FUN_0801eda4();
  return iVar1 == 0;
}
