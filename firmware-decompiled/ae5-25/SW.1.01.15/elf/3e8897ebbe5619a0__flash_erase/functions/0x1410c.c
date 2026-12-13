// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_0001410c
// 地址：0x1410c
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_0001410c(int param_1,undefined4 param_2)

{
  char acStack_28 [32];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00013c68(acStack_28,param_2);
  return;
}
