// 功能：功能未能确认；可见对 _rtw_memcpy 的调用。
// 名称：rtw_cfg80211_is_target_wps_scan
// 地址：0x820b0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cfg80211_is_target_wps_scan(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1[1] == 1) {
    if (*(char *)(*param_1 + 0x20) == '\0') {
      uVar1 = 0;
    }
    else if (param_1[2] == 1) {
      _rtw_memcpy(param_2,*param_1,0x21);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
