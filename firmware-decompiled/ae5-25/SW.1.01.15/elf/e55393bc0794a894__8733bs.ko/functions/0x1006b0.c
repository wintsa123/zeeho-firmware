// 功能：功能未能确认；可见对 odm_config_rf_reg_8733b、printk 的调用。
// 名称：odm_config_rf_radio_a_8733b
// 地址：0x1006b0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_rf_radio_a_8733b(int param_1,undefined4 param_2,undefined4 param_3)

{
  odm_config_rf_reg_8733b();
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_rf: [RadioA] %08X %08X\n",&_LC0,&_LC0,param_2,param_3);
  }
  return;
}
