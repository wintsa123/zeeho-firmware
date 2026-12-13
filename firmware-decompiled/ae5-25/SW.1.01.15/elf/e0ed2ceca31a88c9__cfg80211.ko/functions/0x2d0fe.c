// 功能：功能未能确认；可见对 debugfs_remove、nl80211_exit 的调用。
// 名称：cleanup_module
// 地址：0x2d0fe
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  debugfs_remove(DAT_00038900);
  nl80211_exit();
  unregister_netdevice_notifier(&DAT_00035224);
  wiphy_sysfs_exit();
  regulatory_exit();
  unregister_pernet_device(&DAT_00035208);
  destroy_workqueue(cfg80211_wq);
  return;
}
