// 功能：功能未能确认；可见对 rtnl_lock、cfg80211_shutdown_all_interfaces 的调用。
// 名称：cfg80211_rfkill_set_block
// 地址：0x11244
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rfkill_set_block(int param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  rtnl_lock();
  cfg80211_shutdown_all_interfaces(param_1 + 0x140);
  rtnl_unlock();
  return 0;
}
