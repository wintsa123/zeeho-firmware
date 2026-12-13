// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_sec_cam_map_clr
// 地址：0x3e1d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_cam_map_clr(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x20) {
    *param_1 = *param_1 & ~(1 << (param_2 & 0xff));
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x377,param_3,param_4,
                       param_4);
  }
  return;
}
