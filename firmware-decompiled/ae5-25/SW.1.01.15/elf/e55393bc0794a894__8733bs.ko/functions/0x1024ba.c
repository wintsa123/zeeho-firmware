// 功能：实现 _iqk_rxk_rf_setting_8733b：处理相关业务逻辑；调用 printk、odm_set_bb_reg、odm_set_rf_reg、odm_get_rf_reg、ODM_delay_ms，使用字符串 "%s%sRTW: [RF] [IQK]rxk START : Set RF Setting…"，根据条件分支处理，读写参数对象字段。
// 名称：_iqk_rxk_rf_setting_8733b
// 地址：0x1024ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _iqk_rxk_rf_setting_8733b(int param_1,int param_2)

{
  undefined4 uVar1;

  if (((*(uint *)(param_1 + 0x27c8) & 2) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [IQK]rxk START : Set RF Setting!\n",&_LC7,&_LC7);
  }
  odm_set_bb_reg(param_1,0x1860,0x40000000,0);
  if (param_2 == 0) {
    odm_set_rf_reg(param_1,0,0,0xf0000,7);
    odm_set_rf_reg(param_1,1,0,0xf0000,3);
  }
  else if (param_2 == 1) {
    odm_set_rf_reg(param_1,0,0,0xf0000,3);
    odm_set_rf_reg(param_1,1,0,0xf0000,7);
    odm_set_rf_reg(param_1,1,0x88,0xf,3);
  }
  if (*(char *)(param_1 + 0x5a1a) == '\0') {
    odm_set_rf_reg(param_1,param_2,0x20,0x100,1);
  }
  else {
    odm_set_rf_reg(param_1,param_2,0x20,0x80,1);
  }
  uVar1 = odm_get_rf_reg(param_1,param_2,0x18,0xfffff);
  odm_set_rf_reg(param_1,param_2,0x1f,0xfffff,uVar1);
  odm_set_rf_reg(param_1,param_2,0x1e,0x3f,0x13);
  odm_set_rf_reg(param_1,param_2,0x1e,0x80000,0);
  odm_set_rf_reg(param_1,param_2,0x1e,0x80000,1);
  ODM_delay_ms(1);
  return;
}
