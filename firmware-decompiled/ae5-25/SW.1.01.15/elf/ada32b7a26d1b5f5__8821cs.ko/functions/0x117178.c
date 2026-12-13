// 功能：功能未能确认；可见对 printk、sdio_unregister_driver 的调用。
// 名称：cleanup_module
// 地址：0x117178
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void cleanup_module(void)

{
  undefined4 in_r3;

  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: module exit start\n",&_LC0,&_LC0,rtw_drv_log_level,in_r3);
  }
  DAT_0017fed0 = 0;
  sdio_unregister_driver(&PTR_s_rtl8821cs_0017fe80);
  platform_wifi_power_off();
  rtw_suspend_lock_uninit();
  rtw_drv_proc_deinit();
  rtw_ndev_notifier_unregister();
  rtw_inetaddr_notifier_unregister();
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: module exit success\n",&_LC0,&_LC0);
  }
  rtw_mstat_dump(0);
  return;
}
