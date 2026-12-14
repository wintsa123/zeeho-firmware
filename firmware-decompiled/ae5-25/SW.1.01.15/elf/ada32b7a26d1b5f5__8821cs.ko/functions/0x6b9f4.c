// 功能：实现 rtw_inetaddr_notifier_register：初始化、分配或创建对象并建立所需关联；调用 printk、register_inetaddr_notifier、register_inet6addr_notifier，使用字符串 "%s%sRTW: %s "，并访问全局量 DAT_0017fe58，根据条件分支处理。
// 名称：rtw_inetaddr_notifier_register
// 地址：0x6b9f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_inetaddr_notifier_register(void)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC0,&_LC0,"rtw_inetaddr_notifier_register");
  }
  register_inetaddr_notifier(&DAT_0017fe58);
  register_inet6addr_notifier(&DAT_0017fe64);
  return;
}
