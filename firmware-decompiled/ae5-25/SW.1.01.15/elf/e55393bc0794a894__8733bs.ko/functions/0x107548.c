// 功能：功能未能确认；可见对 printk、_halrf_tssi_anapar_8733b 的调用。
// 名称：_halrf_tssi_8733b
// 地址：0x107548
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _halrf_tssi_8733b(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF][TSSI] ======>%s\n",&_LC2,&_LC2,"_halrf_tssi_8733b",param_4);
  }
  _halrf_tssi_anapar_8733b(param_1,param_2);
  _halrf_tssi_rf_setting_8733b(param_1,param_2);
  _halrf_tssi_set_txpwr_bb_com_8733b(param_1,param_2);
  _halrf_tssi_set_tmeter_tbl_8733b(param_1);
  _halrf_tssi_set_rf_gap_8733b(param_1);
  halrf_tssi_dck_8733b(param_1);
  _halrf_tssi_set_slope_8733b(param_1);
  _halrf_tssi_set_slope_cal_8733b(param_1);
  return;
}
