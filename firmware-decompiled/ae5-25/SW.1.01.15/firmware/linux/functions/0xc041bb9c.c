// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_videoin_analog_cvbs_adc
// 地址：0xc041bb9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 psu_videoin_analog_cvbs_adc(int param_1)

{
  if (param_1 == 4) {
    _DAT_f080a818 = _DAT_f080a818 & 0xfffffff1 | 1;
    _DAT_f080a840 = _DAT_f080a840 & 0xffffffdf;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_f080a818 = _DAT_f080a818 | 0xf;
    _DAT_f080a840 = _DAT_f080a840 | 0x20;
    return 0;
  }
  printk(&DAT_c074c800,"psu_videoin_analog_cvbs_adc",0xac,_DAT_f080a818);
  printk(&DAT_c074c82c,"psu_videoin_analog_cvbs_adc",0xad,_DAT_f080a840);
  return 1;
}
