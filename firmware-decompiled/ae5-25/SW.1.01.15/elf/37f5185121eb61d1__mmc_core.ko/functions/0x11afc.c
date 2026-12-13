// 功能：功能未能确认；可见对 dev_warn、LZCOUNT 的调用。
// 名称：mmc_select_voltage
// 地址：0x11afc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_select_voltage(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;

  if (param_2 << 0x19 == 0) {
    param_2 = param_2 & param_1[0x56];
  }
  else {
    dev_warn(*param_1,"card claims to support voltages below defined range\n",param_2 << 0x19,
             param_4,param_4);
    param_2 = param_2 & 0xffffff80 & param_1[0x56];
  }
  if (param_2 == 0) {
    dev_warn(*param_1,"no support for card\'s volts\n");
    return 0;
  }
  if ((int)(param_1[0x5e] << 0x1d) < 0) {
    param_2 = param_2 & 3 << (0x1fU - LZCOUNT(-param_2 & param_2) & 0xff);
    mmc_power_cycle(param_1,param_2);
    return param_2;
  }
  uVar2 = 0x1f - LZCOUNT(param_2);
  uVar1 = 3 << (uVar2 & 0xff);
  if (*(ushort *)(param_1 + 0x67) != uVar2) {
    dev_warn(*param_1,"exceeding card\'s volts\n",uVar1,uVar2,param_4);
  }
  return param_2 & uVar1;
}
