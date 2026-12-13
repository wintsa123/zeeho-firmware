// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_00014aa0
// 地址：0x14aa0
// 组件：nandwrite
// 反编译器：Ghidra 12.2

void FUN_00014aa0(int param_1,undefined4 param_2)

{
  char acStack_28 [32];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_000145fc(acStack_28,param_2);
  return;
}
