// 功能：功能未能确认；可见对 rtnl_lock、cfg80211_process_rdev_events 的调用。
// 名称：cfg80211_event_work
// 地址：0x10110
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_event_work(int param_1)

{
  rtnl_lock();
  cfg80211_process_rdev_events(param_1 + -0xd0);
  rtnl_unlock();
  return;
}
