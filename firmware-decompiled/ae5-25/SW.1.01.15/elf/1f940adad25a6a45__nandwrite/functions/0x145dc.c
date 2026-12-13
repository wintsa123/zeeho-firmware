// 功能：功能未能确认；可见对 sprintf 的调用。
// 名称：FUN_000145dc
// 地址：0x145dc
// 组件：nandwrite
// 反编译器：Ghidra 12.2

void FUN_000145dc(int param_1)

{
  char acStack_28 [36];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014484(acStack_28);
  return;
}
