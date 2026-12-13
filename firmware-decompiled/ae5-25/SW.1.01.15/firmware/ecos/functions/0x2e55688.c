// 功能：功能未能确认。
// 名称：FUN_ram_02e55688
// 地址：0x2e55688
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55688(void)

{
  _DAT_ram_9c001f64 = _DAT_ram_9c001f64 & 0x7fffffff | 0x80000000;
  _DAT_ram_9c001e18 = _DAT_ram_9c001e18 & 0x7fffffff | 0x80000000;
  return;
}
