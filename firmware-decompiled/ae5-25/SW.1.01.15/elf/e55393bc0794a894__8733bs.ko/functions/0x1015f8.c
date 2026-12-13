// 功能：功能未能确认；可见对 printk、odm_get_rf_reg 的调用。
// 名称：_phy_x2_calibrate_8733b
// 地址：0x1015f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _phy_x2_calibrate_8733b(int param_1)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [X2K]X2K start!!!!!!!\n",&_LC6,&_LC6);
  }
  uVar1 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,&DAT_00010508);
  ODM_delay_ms(1);
  odm_set_rf_reg(param_1,0,0xed,0xfffff,4);
  odm_set_rf_reg(param_1,0,0x33,0xfffff,0);
  odm_set_rf_reg(param_1,0,0x3f,0xfffff,0x10808);
  odm_set_rf_reg(param_1,0,0xed,0xfffff,0);
  odm_set_rf_reg(param_1,0,200,0xfffff,0x1000);
  odm_set_rf_reg(param_1,0,200,0xfffff,0x1004);
  odm_set_rf_reg(param_1,0,0xb9,0xfffff,0);
  odm_set_rf_reg(param_1,0,0xb9,0xfffff,0x80000);
  odm_set_rf_reg(param_1,0,200,0xfffff,0);
  odm_set_rf_reg(param_1,0,0xb9,0xfffff,0);
  odm_set_rf_reg(param_1,0,0xb9,0xfffff,0x80000);
  ODM_delay_ms(1);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar1);
  if (((*(uint *)(param_1 + 0x27c8) & 4) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [X2K]X2K end!!!!!!!\n",&_LC6,&_LC6);
  }
  return;
}
