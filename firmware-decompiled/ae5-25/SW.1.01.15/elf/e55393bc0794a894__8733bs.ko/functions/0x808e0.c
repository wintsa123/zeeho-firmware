// 功能：将调用转交给 FUN_0008016e。
// 名称：rtw_cfg80211_surveydone_event_callback
// 地址：0x808e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_surveydone_event_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0008016e(param_1,0,param_3,param_4,param_4);
  return;
}
