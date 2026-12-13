// 功能：功能未能确认；可见对 printk、rtw_regd_deinit 的调用。
// 名称：rtw_wiphy_free
// 地址：0x84044
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wiphy_free(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    iVar1 = *(int *)(param_1 + 0x104);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xe0);
    }
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_free",iVar1);
  }
  rtw_regd_deinit(param_1);
  if (*(int *)(param_1 + 0xc4) != 0) {
    rtw_spt_band_free();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int *)(param_1 + 200) != 0) {
    rtw_spt_band_free();
    *(undefined4 *)(param_1 + 200) = 0;
  }
  wiphy_free(param_1);
  return;
}
