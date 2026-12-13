// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_macid_is_iface_specific
// 地址：0x413a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_macid_is_iface_specific(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  if (param_2 < 0x20) {
    if ((1 << (param_2 & 0xff) & *(uint *)(param_1 + 0xc)) != 0) {
      if (*(char *)(param_3 + 0x4774) == '\0') {
        return 1;
      }
      return 0;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf62,param_3,param_4,
                       param_4);
  }
  return 0;
}
