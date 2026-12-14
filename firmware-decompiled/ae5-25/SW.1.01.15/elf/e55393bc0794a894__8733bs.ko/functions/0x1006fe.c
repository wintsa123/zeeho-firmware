// 功能：实现 odm_config_rf_radio_b_8733b：处理相关业务逻辑；调用 odm_config_rf_reg_8733b、printk，使用字符串 "%s%sRTW: [PHYDM] ===> config_rf: [RadioB] %08…"，根据条件分支处理，读写参数对象字段。
// 名称：odm_config_rf_radio_b_8733b
// 地址：0x1006fe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_rf_radio_b_8733b(int param_1,undefined4 param_2,undefined4 param_3)

{
  odm_config_rf_reg_8733b();
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_rf: [RadioB] %08X %08X\n",&_LC0,&_LC0,param_2,param_3);
  }
  return;
}
