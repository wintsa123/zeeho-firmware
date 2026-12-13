// 功能：功能未能确认；可见对 printk、rtw_cfgvendor_detach 的调用。
// 名称：rtw_wiphy_unregister
// 地址：0x84400
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wiphy_unregister(int param_1)

{
  int iVar1;

  if (3 < rtw_drv_log_level) {
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_unregister",iVar1);
  }
  rtw_cfgvendor_detach(param_1);
  wiphy_unregister(param_1);
  return;
}
