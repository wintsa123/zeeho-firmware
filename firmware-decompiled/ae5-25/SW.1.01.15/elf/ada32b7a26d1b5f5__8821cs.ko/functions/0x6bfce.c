// 功能：功能未能确认；可见对 printk、dbg_rtw_mfree 的调用。
// 名称：rtw_ndev_destructor
// 地址：0x6bfce
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ndev_destructor(int param_1)

{
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"rtw_ndev_destructor",param_1);
  }
  if (*(int *)(param_1 + 0x1cc) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 0x1cc),0x24c,1,"rtw_ndev_destructor",0x11a6);
  }
  free_netdev(param_1);
  return;
}
