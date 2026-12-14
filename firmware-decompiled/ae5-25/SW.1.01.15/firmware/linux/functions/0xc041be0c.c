// 功能：查询 MIPIDSI PHY 模拟域模式：检查 f0800018 与 9c15003c 的使能位后，按 9c150098 bit0 返回 8 或 12。
// 名称：psu_display_analog_mipidsi_phy_mode
// 地址：0xc041be0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_display_analog_mipidsi_phy_mode(void)

{
  undefined4 uVar1;

  if ((-1 < _DAT_f0800018 << 0x14) || (-1 < _DAT_9c15003c << 7)) {
    return 8;
  }
  if ((_DAT_9c150098 & 1) == 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
