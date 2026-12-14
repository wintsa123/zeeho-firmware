// 功能：实现 _phy_lc_calibrate_8821c：处理相关业务逻辑；调用 odm_read_4byte、odm_write_4byte、odm_set_rf_reg、odm_get_rf_reg、ODM_delay_ms，使用字符串 "%s%sRTW: [RF] [LCK]LCK end!!!!!!! "，根据条件分支处理，包含循环遍历。
// 名称：_phy_lc_calibrate_8821c
// 地址：0xfb3c4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _phy_lc_calibrate_8821c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar1 = odm_read_4byte(param_1,0xc00);
  odm_write_4byte(param_1,0xc00,4);
  odm_set_rf_reg(param_1,0,0,0xfffff,0x10000);
  uVar2 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar2 | 0x8000);
  ODM_delay_ms(0x32);
  iVar4 = 100;
  do {
    iVar3 = odm_get_rf_reg(param_1,0,0x18,0x8000);
    if (iVar3 != 1) break;
    ODM_delay_ms(10);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar2);
  odm_write_4byte(param_1,0xc00,uVar1);
  odm_set_rf_reg(param_1,0,0,0xfffff,0x3ffff);
  if (((*(uint *)(param_1 + 0x718) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [LCK]LCK end!!!!!!!\n",&_LC0,&_LC0);
  }
  return;
}
