// 功能：返回表达式 (_DAT_f0800010 & 0x7ff) >> 10 的值。
// 名称：psu_peripheral_touch_mode
// 地址：0xc041b4c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_peripheral_touch_mode(void)

{
  return (_DAT_f0800010 & 0x7ff) >> 10;
}
