// 功能：功能未能确认；可见将 0 写入 DAT_200078ee 的操作。
// 名称：FUN_08036d30
// 地址：0x8036d30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036d30(void)

{
  DAT_200078ee = 0;
  _DAT_200078f0 = 0xffff;
  FUN_080188f4(0x17);
  return;
}
