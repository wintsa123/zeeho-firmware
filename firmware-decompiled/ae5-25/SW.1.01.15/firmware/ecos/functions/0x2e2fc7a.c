// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e2fc7a
// 地址：0x2e2fc7a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2fc7a(uint param_1)

{
  FUN_ram_02e2c100();
  _DAT_ram_9c150030 = _DAT_ram_9c150030 & 0xffffffcf | (param_1 & 3) << 4;
  FUN_ram_02e2c16c();
  return;
}
