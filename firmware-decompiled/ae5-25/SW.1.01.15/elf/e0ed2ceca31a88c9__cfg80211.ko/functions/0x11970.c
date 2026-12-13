// 功能：将调用转交给 __class_register。
// 名称：wiphy_sysfs_init
// 地址：0x11970
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void wiphy_sysfs_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __class_register(&ieee80211_class,&cfg80211_regdomain,param_3,param_4,param_4);
  return;
}
