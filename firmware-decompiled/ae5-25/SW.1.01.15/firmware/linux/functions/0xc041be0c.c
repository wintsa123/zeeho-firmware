// 功能：功能未能确认；检查 _DAT_9c150098 与掩码 1 按位与的结果是否为零。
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
