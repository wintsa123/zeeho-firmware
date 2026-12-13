// 功能：返回表达式 (_DAT_f0800008 & 0x3f) >> 5 的值。
// 名称：psu_peripheral_uart0_mode
// 地址：0xc041b434
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_peripheral_uart0_mode(void)

{
  return (_DAT_f0800008 & 0x3f) >> 5;
}
