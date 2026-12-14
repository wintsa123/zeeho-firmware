// 功能：实现 sd_intf_start：初始化、分配或创建对象并建立所需关联；调用 printk、sdio_alloc_irq、rtw_hal_enable_interrupt，使用字符串 "%s%sRTW: ERROR %s: padapter is NULL! "，根据条件分支处理，读写参数对象字段。
// 名称：sd_intf_start
// 地址：0x6cd14
// 组件：8821cs.ko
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
