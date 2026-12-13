// 功能：功能未能确认；可见对 printk 的调用。
// 名称：psu_display_analog_mipidsi_phy
// 地址：0xc041c430
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
psu_display_analog_mipidsi_phy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 4) {
    _DAT_9c15003c = _DAT_9c15003c | 0x1000000;
    _DAT_9c150098 = _DAT_9c150098 | 1;
    return 0;
  }
  if (param_1 == 8) {
    _DAT_9c15003c = _DAT_9c15003c & 0xfeffffff;
    _DAT_9c150098 = _DAT_9c150098 & 0xfffffffe;
    return 0;
  }
  printk(&DAT_c074c97c,"psu_display_analog_mipidsi_phy",0x45c,_DAT_9c15003c,param_4);
  printk(&DAT_c074c9a4,"psu_display_analog_mipidsi_phy",0x45d,_DAT_9c150098);
  return 1;
}
