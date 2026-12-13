// 功能：功能未能确认；可见对 odm_config_rf_reg_8821c、printk 的调用。
// 名称：odm_config_rf_radio_a_8821c
// 地址：0xfa090
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_config_rf_radio_a_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  odm_config_rf_reg_8821c();
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> odm_config_rf_with_header_file: [RadioA] %08X %08X\n",&_LC0,&_LC0,
           param_2,param_3);
  }
  return;
}
