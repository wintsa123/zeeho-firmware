// 功能：功能未能确认；调用 FUN_ram_02e31648、FUN_ram_02e316b4。
// 名称：FUN_ram_02e31924
// 地址：0x2e31924
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e31924(byte *param_1)

{
  FUN_ram_02e31648();
  *param_1 = (byte)(_DAT_ram_9c0001b0 >> 0xe) & 1;
  FUN_ram_02e316b4();
  return;
}
