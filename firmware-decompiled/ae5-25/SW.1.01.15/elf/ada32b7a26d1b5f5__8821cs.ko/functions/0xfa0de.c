// 功能：功能未能确认；可见对 odm_write_1byte、phydm_set_reg_by_fw 的调用。
// 名称：odm_config_mac_8821c
// 地址：0xfa0de
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_config_mac_8821c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(ushort *)(param_1 + 0xaa) & 1) == 0) {
    odm_write_1byte();
  }
  else {
    phydm_set_reg_by_fw(param_1,0,param_2,param_3,0,0,0);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_mac: [MAC_REG] %08X %08X\n",&_LC0,&_LC0,param_2,param_3);
  }
  return;
}
