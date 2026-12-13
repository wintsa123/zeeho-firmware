// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_00014e3c
// 地址：0x14e3c
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_00014e3c(int param_1,undefined4 param_2)

{
  char acStack_28 [32];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014998(acStack_28,param_2);
  return;
}
