// 功能：功能未能确认；可见对 __genl_register_family、netlink_register_notifier 的调用。
// 名称：nl80211_init
// 地址：0x27854
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_init(void)

{
  int iVar1;

  DAT_00035408 = 0x62;
  DAT_0003541c = &__this_module;
  DAT_00035400 = &DAT_0002e01c;
  DAT_00035404 = "config";
  DAT_0003540c = 7;
  iVar1 = __genl_register_family(&_LANCHOR0);
  if ((iVar1 == 0) && (iVar1 = netlink_register_notifier(&DAT_00035420), iVar1 != 0)) {
    genl_unregister_family(&_LANCHOR0);
  }
  return iVar1;
}
