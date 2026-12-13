// 功能：将调用转交给 FUN_000820e2。
// 名称：rtw_cfg80211_surveydone_event_callback
// 地址：0x82878
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_surveydone_event_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000820e2(param_1,0,param_3,param_4,param_4);
  return;
}
