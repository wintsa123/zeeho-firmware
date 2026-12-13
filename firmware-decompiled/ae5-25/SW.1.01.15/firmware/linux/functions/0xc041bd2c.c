// 功能：返回表达式 (_DAT_f0800014 & 0x3fff) >> 0xd 的值。
// 名称：psu_display_tcon_mode
// 地址：0xc041bd2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_display_tcon_mode(void)

{
  return (_DAT_f0800014 & 0x3fff) >> 0xd;
}
