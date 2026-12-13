// 功能：功能未能确认；调用 FUN_ram_02e31648、FUN_ram_02e316b4。
// 名称：FUN_ram_02e31944
// 地址：0x2e31944
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31944(uint param_1)

{
  FUN_ram_02e31648();
  _DAT_ram_9c0001ac = (param_1 & 3 | 0x30000) << 2;
  FUN_ram_02e316b4();
  return;
}
