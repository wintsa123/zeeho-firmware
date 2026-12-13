// 功能：功能未能确认；调用 FUN_ram_02e31648、FUN_ram_02e316b4。
// 名称：FUN_ram_02e31a1c
// 地址：0x2e31a1c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31a1c(uint param_1)

{
  FUN_ram_02e31648();
  _DAT_ram_9c0001ac = (param_1 & 7 | 0x70000) << 10;
  FUN_ram_02e316b4();
  return;
}
