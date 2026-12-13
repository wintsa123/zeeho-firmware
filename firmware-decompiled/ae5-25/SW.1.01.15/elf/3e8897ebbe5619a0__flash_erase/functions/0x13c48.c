// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_00013c48
// 地址：0x13c48
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_00013c48(int param_1)

{
  char acStack_28 [36];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00013af0(acStack_28);
  return;
}
