// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：regulatory_set_wiphy_regd_sync_rtnl
// 地址：0x15180
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int regulatory_set_wiphy_regd_sync_rtnl(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0xc22);
    dump_stack();
  }
  iVar1 = FUN_000150bc(param_1,param_2);
  if (iVar1 == 0) {
    FUN_00014b38();
  }
  return iVar1;
}
