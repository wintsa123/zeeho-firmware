// 功能：将 _DAT_2000695c == 0 写入地址 0x20000004 的数据。
// 名称：FUN_080141ec
// 地址：0x80141ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080141ec(void)

{
  DAT_20000004 = _DAT_2000695c == 0;
  return;
}
