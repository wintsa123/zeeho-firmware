// 功能：功能未能确认；可见返回表达式 iVar1 == 0x6a6becca。
// 名称：FUN_00013f26
// 地址：0x13f26
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

bool FUN_00013f26(int param_1)

{
  int iVar1;

  iVar1 = FUN_000127ce(*(undefined4 *)(param_1 + 0x68));
  return iVar1 == 0x6a6becca;
}
