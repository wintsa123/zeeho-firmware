// 功能：返回表达式 _DAT_ram_9c003000 | _DAT_ram_9c003004 << 0x10 的值。
// 名称：FUN_ram_02e260c2
// 地址：0x2e260c2
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e260c2(void)

{
  return _DAT_ram_9c003000 | _DAT_ram_9c003004 << 0x10;
}
