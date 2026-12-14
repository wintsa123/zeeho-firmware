// 功能：实现 config_phydm_parameter_init_8733b：初始化、分配或创建对象并建立所需关联；调用 printk、phydm_cck_gi_bound_8733b、odm_set_bb_reg、phydm_bb_reset_8733b，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，读写参数对象字段。
// 名称：config_phydm_parameter_init_8733b
// 地址：0x100434
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
config_phydm_parameter_init_8733b(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_parameter_init_8733b",param_4);
  }
  phydm_cck_gi_bound_8733b(param_1);
  odm_set_bb_reg(param_1,0x180c,3);
  odm_set_bb_reg(param_1,0x180c,0x10000000,1);
  if (**(char **)(param_1 + 0x1170) != '\0') {
    odm_set_bb_reg(param_1,0x8c0,0x3ff0,0);
    odm_set_bb_reg(param_1,0x8c4,0x40000000,1);
    odm_set_bb_reg(param_1,0x1c90,1);
  }
  if (param_2 == 0) {
    odm_set_bb_reg(param_1,0x1c3c,3,0);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Pre setting: disable OFDM and CCK block\n",&_LC5,&_LC5);
    }
  }
  else {
    if (param_2 != 1) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return 0;
      }
      if (rtw_drv_log_level < 4) {
        return 0;
      }
      printk("%s%sRTW: [PHYDM] Wrong type!!\n",&_LC5,&_LC5);
      return 0;
    }
    odm_set_bb_reg(param_1,0x1c3c,3);
    if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Post setting: enable OFDM and CCK block\n",&_LC5,&_LC5);
    }
  }
  phydm_bb_reset_8733b(param_1);
  return 1;
}
