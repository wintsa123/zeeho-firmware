// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：rtw_macid_is_used
// 地址：0x411ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_macid_is_used(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 < 0x20) {
    if ((1 << (param_2 & 0xff) & *(uint *)(param_1 + 4)) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 1;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0xf38,param_3,param_4,
                       param_4);
    uVar1 = 0;
  }
  return uVar1;
}
