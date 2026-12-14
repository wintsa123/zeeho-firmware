// 功能：查询 LVDS 模拟显示域模式：f0800008 bit8 未置位返回 8，否则按 f08001ac bit1 返回 12 或 8。
// 名称：psu_display_analog_lvds_mode
// 地址：0xc041bde0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_analog_lvds_mode(void)

{
  undefined4 uVar1;

  if (-1 < _DAT_f0800008 << 0x17) {
    return 8;
  }
  if ((_DAT_f08001ac & 2) == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
