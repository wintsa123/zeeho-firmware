// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_macid_ctl_set_rate_bmp0
// 地址：0x41b48
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_set_rate_bmp0(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (param_2 < uVar1) {
    param_1 = param_1 + param_2 * 4;
  }
  if (param_2 < uVar1) {
    *(undefined4 *)(param_1 + 0x7c) = param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x10cf,param_3,uVar1,
                       param_4);
  }
  return;
}
