// 功能：功能未能确认。
// 名称：FUN_ram_02e2c9a2
// 地址：0x2e2c9a2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2c9a2(uint param_1,uint param_2)

{
  _DAT_ram_9c0078a0 = param_1 & 0xfff | _DAT_ram_9c0078a0 & 0xfffff000;
  _DAT_ram_9c0078a4 = param_2 & 0xfff | _DAT_ram_9c0078a4 & 0xfffff000;
  return;
}
