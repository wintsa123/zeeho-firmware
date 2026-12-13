// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_000914dc
// 地址：0x914dc
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000914dc(int param_1)

{
  int iVar1;

  iVar1 = FUN_00064cb0(*(undefined4 *)(param_1 + 0x14));
  return iVar1 == 0;
}
