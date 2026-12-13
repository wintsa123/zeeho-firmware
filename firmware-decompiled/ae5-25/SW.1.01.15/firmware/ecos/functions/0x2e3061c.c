// 功能：功能未能确认；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c。
// 名称：FUN_ram_02e3061c
// 地址：0x2e3061c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e3061c(uint *param_1)

{
  FUN_ram_02e2c100();
  *param_1 = _DAT_ram_9c15005c >> 4 & 1;
  FUN_ram_02e2c16c();
  return;
}
