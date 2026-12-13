// 功能：返回表达式 _DAT_ram_9c00dc84 & 1 ^ 1 | _DAT_ram_9c00eca0 的值。
// 名称：FUN_ram_02d92f3c
// 地址：0x2d92f3c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02d92f3c(void)

{
  return _DAT_ram_9c00dc84 & 1 ^ 1 | _DAT_ram_9c00eca0;
}
