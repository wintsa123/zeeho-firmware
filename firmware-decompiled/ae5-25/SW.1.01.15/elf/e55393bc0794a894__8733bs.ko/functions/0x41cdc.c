// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_macid_ctl_set_rate_bmp1
// 地址：0x41cdc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_set_rate_bmp1(byte *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < *param_1) {
    *(undefined4 *)(param_1 + param_2 * 4 + 0xfc) = param_3;
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x1105,param_3,
                       (uint)*param_1,param_4);
  }
  return;
}
