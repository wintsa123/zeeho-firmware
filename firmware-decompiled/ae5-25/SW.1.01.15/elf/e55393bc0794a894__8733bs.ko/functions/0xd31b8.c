// 功能：功能未能确认；可见对 printk、odm_set_bb_reg 的调用。
// 名称：phydm_write_dig_reg_c50
// 地址：0xd31b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_write_dig_reg_c50(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x28) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s===>\n",&_LC0,&_LC0,"phydm_write_dig_reg_c50",param_4);
  }
  odm_set_bb_reg(param_1,0xc50,0x7f,param_2);
  return;
}
