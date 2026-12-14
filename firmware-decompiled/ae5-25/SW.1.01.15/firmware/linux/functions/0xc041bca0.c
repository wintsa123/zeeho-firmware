// 功能：TNR 显示模式查询：当 f080000c 的 bit4 置位时返回 f0800018 的 bit13，否则返回 0。
// 名称：psu_display_tnr_mode_q
// 地址：0xc041bca0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint psu_display_tnr_mode_q(void)

{
  uint uVar1;

  uVar1 = 0;
  if ((_DAT_f080000c & 0x10) != 0) {
    uVar1 = (_DAT_f0800018 & 0x3fff) >> 0xd;
  }
  return uVar1;
}
