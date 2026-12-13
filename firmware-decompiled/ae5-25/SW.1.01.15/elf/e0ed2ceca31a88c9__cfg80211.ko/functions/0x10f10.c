// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：wiphy_idx_to_wiphy
// 地址：0x10f10
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int wiphy_idx_to_wiphy(undefined4 param_1)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x52);
    dump_stack();
  }
  iVar1 = cfg80211_rdev_by_wiphy_idx(param_1);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x140;
  }
  return iVar1;
}
