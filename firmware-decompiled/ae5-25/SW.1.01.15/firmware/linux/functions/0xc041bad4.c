// 功能：查询 CVBS ADC 模拟域模式：f080a818 低 4 位为 1 时检查 f080a840 bit5，清零返回 12，否则 8。
// 名称：psu_videoin_analog_cvbs_adc_mode
// 地址：0xc041bad4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_videoin_analog_cvbs_adc_mode(void)

{
  undefined4 uVar1;

  if ((_DAT_f080a818 & 0xf) != 1) {
    return 8;
  }
  if ((_DAT_f080a840 & 0x20) == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
