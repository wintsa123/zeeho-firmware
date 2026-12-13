// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_peripheral_analog_saradc
// 地址：0xc041b770
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_peripheral_analog_saradc(int param_1)

{
  if (param_1 == 4) {
    _DAT_f0802f08 = _DAT_f0802f08 | 0x20;
    _DAT_f0802f2c = _DAT_f0802f2c | 2;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f0802f2c = _DAT_f0802f2c & 0xfffffffd;
    _DAT_f0802f08 = _DAT_f0802f08 & 0xffffffdf;
    return 0;
  }
  printk(&DAT_c074c720,"psu_peripheral_analog_saradc",0x1d9,_DAT_f0802f08);
  printk(&DAT_c074c748,"psu_peripheral_analog_saradc",0x1da,_DAT_f0802f2c);
  return 1;
}
