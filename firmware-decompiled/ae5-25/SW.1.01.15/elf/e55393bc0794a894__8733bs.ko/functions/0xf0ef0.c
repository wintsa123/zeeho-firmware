// 功能：功能未能确认；可见对 printk、halrf_init_debug_setting 的调用。
// 名称：halrf_init
// 地址：0xf0ef0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x27c8) < 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] HALRF_Init\n",&_LC38,&_LC38,rtw_drv_log_level,param_4);
  }
  *(undefined1 *)(param_1 + 0x27b4) = 0;
  halrf_init_debug_setting(param_1);
  halrf_set_rfsupportability(param_1);
  halrf_dack_trigger(param_1,0);
  halrf_x2k_check(param_1);
  phydm_config_new_kfree(param_1);
  halrf_tssi_dck(param_1,1);
  halrf_tssi_get_efuse(param_1);
  halrf_do_tssi(param_1);
  halrf_rx_port_ctl_8733b(param_1);
  return;
}
