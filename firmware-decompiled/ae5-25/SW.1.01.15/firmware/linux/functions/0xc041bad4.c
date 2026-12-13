// 功能：功能未能确认；检查 _DAT_f080a840 与掩码 0x20 按位与的结果是否为零。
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
