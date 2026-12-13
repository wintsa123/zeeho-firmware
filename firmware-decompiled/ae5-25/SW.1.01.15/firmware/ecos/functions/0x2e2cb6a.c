// 功能：功能未能确认。
// 名称：FUN_ram_02e2cb6a
// 地址：0x2e2cb6a
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2cb6a(uint param_1,uint param_2)

{
  _DAT_ram_9c0078d0 = param_1 & 0x1fff | _DAT_ram_9c0078d0 & 0xffffe000;
  _DAT_ram_9c0078d4 = param_2 & 0x1fff | _DAT_ram_9c0078d4 & 0xffffe000;
  return;
}
