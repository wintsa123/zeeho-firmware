// 功能：将调用转交给 class_unregister。
// 名称：wiphy_sysfs_exit
// 地址：0x11988
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_sysfs_exit(void)

{
  class_unregister(&ieee80211_class);
  return;
}
