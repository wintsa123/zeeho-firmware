// 功能：实现 cfg80211_destroy_iface_wk：清理、释放相关资源或注销对象；调用 rtnl_lock、cfg80211_destroy_ifaces、rtnl_unlock，读写参数对象字段。
// 名称：cfg80211_destroy_iface_wk
// 地址：0x113c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_destroy_iface_wk(int param_1)

{
  rtnl_lock();
  cfg80211_destroy_ifaces(param_1 + -0x120);
  rtnl_unlock();
  return;
}
