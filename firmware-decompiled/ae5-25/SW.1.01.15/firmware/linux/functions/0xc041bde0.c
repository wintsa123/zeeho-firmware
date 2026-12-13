// 功能：功能未能确认；检查 _DAT_f08001ac 与掩码 2 按位与的结果是否为零。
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
