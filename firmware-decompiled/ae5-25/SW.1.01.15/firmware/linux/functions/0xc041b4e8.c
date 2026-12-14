// 功能：查询 SARADC 模拟域模式：f0802f08 bit26 清零返回 8；否则按 f0802f2c bit1 返回 8 或 12。
// 名称：psu_peripheral_analog_saradc_mode
// 地址：0xc041b4e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_peripheral_analog_saradc_mode(void)

{
  undefined4 uVar1;

  if (-1 < _DAT_f0802f08 << 0x1a) {
    return 8;
  }
  if ((_DAT_f0802f2c & 2) == 0) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0xc;
  }
  return uVar1;
}
