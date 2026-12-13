// 功能：功能未能确认；可见对 ODM_sleep_ms、phy_store_tx_power_by_rate 的调用。
// 名称：odm_config_bb_phy_reg_pg_8733b
// 地址：0x10081a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_phy_reg_pg_8733b(undefined4 *param_1)

{
  int in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;

  if (in_stack_00000000 == 0xffe || in_stack_00000000 == 0xfe) {
    ODM_sleep_ms(0x32);
  }
  else {
    phy_store_tx_power_by_rate(*param_1);
  }
  if (((param_1[10] & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> config_bb: [PHY_REG] %08X %08X %08X\n",&_LC0,&_LC0,
           in_stack_00000000,in_stack_00000004,in_stack_00000008);
  }
  return;
}
