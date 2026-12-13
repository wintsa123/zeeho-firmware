// 功能：功能未能确认；可见对 printk、unregister_inetaddr_notifier 的调用。
// 名称：rtw_inetaddr_notifier_unregister
// 地址：0x6ba3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_inetaddr_notifier_unregister(void)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_unregister");
  }
  unregister_inetaddr_notifier(&DAT_0017fe58);
  unregister_inet6addr_notifier(&DAT_0017fe64);
  return;
}
