// 功能：功能未能确认；可见对 printk、sdio_alloc_irq 的调用。
// 名称：sd_intf_start
// 地址：0x6b6c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sd_intf_start(int param_1)

{
  if (param_1 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s: padapter is NULL!\n",&_LC0,&_LC0,"sd_intf_start");
    }
  }
  else {
    sdio_alloc_irq(*(undefined4 *)(param_1 + 0x14));
    rtw_hal_enable_interrupt(param_1);
  }
  return;
}
