// 功能：功能未能确认；可见对 printk、rtw_hal_set_hwreg 的调用。
// 名称：rtw_ips_dev_unload
// 地址：0x6a894
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ips_dev_unload(int param_1)

{
  int iVar1;

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: ====> %s...\n",&_LC0,&_LC0,"rtw_ips_dev_unload");
  }
  rtw_hal_set_hwreg(param_1,0x34,0);
  rtw_intf_stop(param_1);
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 != 1) {
    rtw_hal_deinit(param_1);
  }
  return;
}
