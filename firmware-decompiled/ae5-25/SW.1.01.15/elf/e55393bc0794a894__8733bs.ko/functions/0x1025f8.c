// 功能：实现 _iqk_txk_rf_setting_8733b：处理相关业务逻辑；调用 printk、odm_set_rf_reg、odm_get_rf_reg、odm_set_bb_reg、odm_get_bb_reg，使用字符串 "%s%sRTW: [RF] [IQK]txk START : Set RF Setting…"，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_txk_rf_setting_8733b
// 地址：0x1025f8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_txk_rf_setting_8733b(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]txk START : Set RF Setting!\n",&_LC7,&_LC7);
  }
  odm_set_rf_reg(param_1,0,0xde,0xfe000,0x3f);
  odm_set_rf_reg(param_1,1,0xde,0xfe000,0x3f);
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0x60,7,7);
    if (*(char *)(param_1 + 0x5a1a) == '\0') {
      odm_set_rf_reg(param_1,0,0x51,0x80000,0);
      odm_set_rf_reg(param_1,0,0x51,0x800,0);
      odm_set_rf_reg(param_1,0,0x52,0x800,0);
    }
  }
  else if (param_2 == 1) {
    odm_set_rf_reg(param_1,0,0x51,0x80000,0);
    odm_set_rf_reg(param_1,0,0x51,0x800,0);
    odm_set_rf_reg(param_1,0,0x52,0x800,0);
    odm_set_rf_reg(param_1,1,0x51,0x80000,0);
    odm_set_rf_reg(param_1,1,0x51,0x800,0);
    odm_set_rf_reg(param_1,1,0x52,0x800,0);
  }
  odm_set_rf_reg(param_1,0,0x55,1,0);
  odm_set_rf_reg(param_1,1,0x55,1,0);
  odm_set_rf_reg(param_1,0,0xef,4,1);
  odm_set_rf_reg(param_1,1,0xef,4,1);
  odm_set_rf_reg(param_1,0,0xdf,4,0);
  odm_set_rf_reg(param_1,1,0xdf,4,0);
  if (*(char *)(param_1 + 0x5a1a) == '\0') {
    odm_set_rf_reg(param_1,0,0x33,0x3ff,0);
    odm_set_rf_reg(param_1,1,0x33,0x3ff,0);
  }
  else {
    odm_set_rf_reg(param_1,0,0x33,0x3ff,0x100);
  }
  odm_set_rf_reg(param_1,0,0,0xffff0,0x403e);
  odm_set_rf_reg(param_1,1,0,0xffff0,0x403e);
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0x56,0xffff,0xe0e4);
  }
  else if (param_2 == 1) {
    odm_set_rf_reg(param_1,0,0x56,0xffff,0xe0e4);
    odm_set_rf_reg(param_1,1,0x56,0xffff,0xe0e4);
  }
  uVar1 = odm_get_rf_reg(param_1,param_2,0,0xfffff);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]TX_PI_DATA = 0x%x\n",&_LC7,&_LC7,uVar1);
  }
  odm_set_bb_reg(param_1,0x1b20,0xfffff,uVar1);
  odm_set_bb_reg(param_1,0x1b20,0xf000000,0);
  odm_set_bb_reg(param_1,0x1bbc,0x30000000,0);
  odm_set_bb_reg(param_1,0x1b1c,0x1c000,0);
  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    uVar1 = odm_get_bb_reg(param_1,0x1b20,0xffffffff);
    printk("%s%sRTW: [RF] [IQK]1b20= 0x%x\n",&_LC7,&_LC7,uVar1);
  }
  odm_set_bb_reg(param_1,0x1bb8,0x100000,0);
  return;
}
