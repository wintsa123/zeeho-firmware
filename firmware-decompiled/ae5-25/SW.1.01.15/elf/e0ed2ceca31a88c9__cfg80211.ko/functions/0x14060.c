// 功能：实现 crda_timeout_work：执行同步、等待或加解锁操作；调用 rtnl_lock、FUN_00013d84、rtnl_unlock，操作全局量 DAT_00038910。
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
