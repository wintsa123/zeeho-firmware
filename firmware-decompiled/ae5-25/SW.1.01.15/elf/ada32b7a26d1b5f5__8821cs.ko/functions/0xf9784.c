// 功能：实现 config_phydm_parameter_init_8821c：初始化、分配或创建对象并建立所需关联；调用 odm_set_bb_reg、printk、odm_get_bb_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]: Pre setting: disable O…"，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_parameter_init_8821c
// 地址：0xf9784
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_parameter_init_8821c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x808,0x30000000,0,param_4);
    if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
      uVar1 = 1;
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 1;
    }
    else {
      printk("%s%sRTW: [PHYDM] [%s]: Pre setting: disable OFDM and CCK block\n",&_LC8,&_LC8,
             "config_phydm_parameter_init_8821c");
      uVar1 = 1;
    }
  }
  else if (param_2 == 1) {
    odm_set_bb_reg(param_1,0x808,0x30000000,3,param_4);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] [%s]: Post setting: enable OFDM and CCK block\n",&_LC8,&_LC8,
             "config_phydm_parameter_init_8821c");
    }
    rega24_8821c = odm_get_bb_reg(param_1,0xa24,0xffffffff);
    rega28_8821c = odm_get_bb_reg(param_1,0xa28,0xffffffff);
    regaac_8821c = odm_get_bb_reg(param_1,0xaac,0xffffffff);
    uVar1 = 1;
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    uVar1 = 0;
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0;
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: Wrong type!!\n",&_LC8,&_LC8,"config_phydm_parameter_init_8821c");
    uVar1 = 0;
  }
  return uVar1;
}
