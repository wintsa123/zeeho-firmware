// 功能：功能未能确认；可见对 rtnl_lock、__cfg80211_stop_sched_scan 的调用。
// 名称：cfg80211_sched_scan_stop_wk
// 地址：0x10128
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_stop_wk(int param_1)

{
  rtnl_lock();
  __cfg80211_stop_sched_scan(param_1 + -0x130,0);
  rtnl_unlock();
  return;
}
