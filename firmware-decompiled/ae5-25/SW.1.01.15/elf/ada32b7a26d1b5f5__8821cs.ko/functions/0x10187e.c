// 功能：功能未能确认；可见对 printk、_phy_iq_calibrate_8821c 的调用。
// 名称：do_imr_test_8821c
// 地址：0x10187e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void do_imr_test_8821c(int param_1)

{
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]  ************IMR Test *****************\n",&_LC9,&_LC9);
  }
  _phy_iq_calibrate_8821c(param_1,0,0,1);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]  **********End IMR Test *******************\n",&_LC9,&_LC9);
  }
  return;
}
