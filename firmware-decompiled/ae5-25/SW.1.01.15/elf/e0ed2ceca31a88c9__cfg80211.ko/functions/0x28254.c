// 功能：功能未能确认；可见对 rtnl_lock、rtnl_unlock 的调用。
// 名称：cfg80211_mlme_unreg_wk
// 地址：0x28254
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_mlme_unreg_wk(int param_1)

{
  rtnl_lock();
  FUN_00027c38(param_1 + -0x60);
  rtnl_unlock();
  return;
}
