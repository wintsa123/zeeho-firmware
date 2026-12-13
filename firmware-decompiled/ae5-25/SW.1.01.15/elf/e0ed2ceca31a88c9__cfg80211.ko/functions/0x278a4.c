// 功能：功能未能确认；可见对 netlink_unregister_notifier、genl_unregister_family 的调用。
// 名称：nl80211_exit
// 地址：0x278a4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void nl80211_exit(void)

{
  netlink_unregister_notifier(&DAT_00035420);
  genl_unregister_family(&_LANCHOR0);
  return;
}
