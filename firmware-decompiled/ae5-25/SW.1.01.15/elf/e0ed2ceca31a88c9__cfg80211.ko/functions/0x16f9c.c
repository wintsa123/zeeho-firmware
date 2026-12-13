// 功能：功能未能确认；可见对 rtnl_lock、cfg80211_sched_scan_stopped_rtnl 的调用。
// 名称：cfg80211_sched_scan_stopped
// 地址：0x16f9c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_sched_scan_stopped(undefined4 param_1)

{
  rtnl_lock();
  cfg80211_sched_scan_stopped_rtnl(param_1);
  rtnl_unlock();
  return;
}
