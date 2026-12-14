// 功能：实现 odm_config_bb_phy_reg_pg_8821c：处理相关业务逻辑；调用 phy_store_tx_power_by_rate、printk，使用字符串 "%s%sRTW: [PHYDM] ===> odm_config_bb_with_head…"，根据条件分支处理。
// 名称：odm_config_bb_phy_reg_pg_8821c
// 地址：0xfa25e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_config_bb_phy_reg_pg_8821c(undefined4 *param_1)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 uVar1;

  uVar1 = in_stack_00000008;
  phy_store_tx_power_by_rate(*param_1);
  if (((param_1[10] & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] ===> odm_config_bb_with_header_file: [PHY_REG] %08X %08X %08X\n",&_LC0,
           &_LC0,in_stack_00000000,in_stack_00000004,in_stack_00000008,uVar1);
  }
  return;
}
