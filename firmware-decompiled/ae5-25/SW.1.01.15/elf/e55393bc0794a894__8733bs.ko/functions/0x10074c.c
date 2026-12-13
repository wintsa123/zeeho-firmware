// 功能：功能未能确认；可见对 odm_write_1byte、phydm_set_reg_by_fw 的调用。
// 名称：odm_config_mac_8733b
// 地址：0x10074c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_mac_8733b(int param_1,undefined4 param_2,undefined4 param_3)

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
