// 功能：功能未能确认；可见对 printk、unregister_inetaddr_notifier 的调用。
// 名称：rtw_inetaddr_notifier_unregister
// 地址：0x6a2b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_inetaddr_notifier_unregister(void)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_unregister");
  }
  unregister_inetaddr_notifier(&DAT_00178214);
  unregister_inet6addr_notifier(&DAT_00178220);
  return;
}
