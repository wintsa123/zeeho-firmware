// 功能：功能未能确认；可见对 printk、rtw_hal_disable_interrupt 的调用。
// 名称：sd_intf_stop
// 地址：0x6b798
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sd_intf_stop(int param_1)

{
  if (param_1 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: padapter is NULL!\n",&_LC0,&_LC0,"sd_intf_stop");
    }
  }
  else {
    rtw_hal_disable_interrupt();
    sdio_free_irq(*(undefined4 *)(param_1 + 0x14));
  }
  return;
}
