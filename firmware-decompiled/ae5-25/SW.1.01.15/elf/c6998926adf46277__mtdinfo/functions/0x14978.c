// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_00014978
// 地址：0x14978
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_00014978(int param_1)

{
  char acStack_28 [36];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014820(acStack_28);
  return;
}
