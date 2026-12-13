// 功能：功能未能确认；可见对 rtnl_lock、rtnl_unlock 的调用。
// 名称：crda_timeout_work
// 地址：0x14060
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void crda_timeout_work(void)

{
  rtnl_lock();
  DAT_00038910 = DAT_00038910 + 1;
  FUN_00013d84();
  rtnl_unlock();
  return;
}
