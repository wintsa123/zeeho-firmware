// 功能：功能未能确认；可见对 printk、seq_printf 的调用。
// 名称：rtw_get_dft_phy_cap
// 地址：0x1ebd4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_dft_phy_cap(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: \n ======== PHY CAP protocol ========\n",&_LC1,&_LC1,rtw_drv_log_level,
             param_4);
    }
  }
  else {
    seq_printf(param_1,"\n ======== PHY CAP protocol ========\n");
  }
  rtw_ht_use_default_setting(param_2);
  rtw_vht_use_default_setting(param_2);
  rtw_dump_dft_phy_cap(param_1,param_2);
  return;
}
