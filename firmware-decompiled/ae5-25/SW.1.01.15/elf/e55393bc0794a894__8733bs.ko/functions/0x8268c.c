// 功能：将调用转交给 rtw_wdev_unregister。
// 名称：rtw_cfg80211_ndev_res_unregister
// 地址：0x8268c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_ndev_res_unregister(int param_1)

{
  rtw_wdev_unregister(*(undefined4 *)(param_1 + 0x46dc));
  return;
}
