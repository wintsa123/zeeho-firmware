// 功能：功能未能确认；可见对 odm_set_rf_reg、odm_get_rf_reg 的调用。
// 名称：phydm_clear_kfree_to_rf_8710b
// 地址：0xf6d84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_clear_kfree_to_rf_8710b(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  odm_set_rf_reg(param_1,param_2,0x55,0x80000,param_3 & 1);
  odm_set_rf_reg(param_1,param_2,0x55,0x7c000,(param_3 & 0x1f) >> 1);
  if (((*(uint *)(param_1 + 0x27c8) & 0x20000000) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_rf_reg(param_1,param_2,0x55,0xfc000);
    printk("%s%sRTW: [RF] [kfree] 8710b clear power trim 0x55[19:14]=0x%X path=%d\n",&_LC1,&_LC1,
           uVar1,param_2);
  }
  return;
}
