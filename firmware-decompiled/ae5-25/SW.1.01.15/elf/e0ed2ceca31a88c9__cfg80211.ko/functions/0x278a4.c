// 功能：实现 nl80211_exit：处理相关业务逻辑；调用 netlink_unregister_notifier、genl_unregister_family，操作全局量 DAT_00035420。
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
