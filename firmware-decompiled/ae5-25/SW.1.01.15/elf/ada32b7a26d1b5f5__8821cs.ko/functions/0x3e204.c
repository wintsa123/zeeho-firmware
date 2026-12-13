// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_sec_camid_is_drv_forbid
// 地址：0x3e204
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_sec_camid_is_drv_forbid(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x20) {
    if ((1 << (param_2 & 0xff) & 0xff0U) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x3a6,param_3,param_4,
                       param_4);
    uVar1 = 1;
  }
  return uVar1;
}
