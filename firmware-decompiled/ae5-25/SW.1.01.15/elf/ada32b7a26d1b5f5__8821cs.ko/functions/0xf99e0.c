// 功能：实现 config_phydm_switch_band_8821c：处理相关业务逻辑；调用 printk、config_phydm_read_rf_reg_8821c、odm_set_bb_reg、config_phydm_switch_rf_set_8821c、odm_set_rf_reg，使用字符串 "%s%sRTW: [PHYDM] [%s]======================> "，并访问全局量 LAB_000f9c18，根据条件分支处理。
// 名称：config_phydm_switch_band_8821c
// 地址：0xf99e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

char config_phydm_switch_band_8821c(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    cVar2 = *(char *)(param_1 + 0x15c);
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] [%s]======================>\n",&_LC8,&_LC8,
             "config_phydm_switch_band_8821c");
      cVar2 = *(char *)(param_1 + 0x15c);
      if (cVar2 != '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return cVar2;
        }
        if (rtw_drv_log_level < 4) {
          return cVar2;
        }
        printk("%s%sRTW: [PHYDM] [%s]: disable PHY API for debug!!\n",&_LC8,&_LC8,
               "config_phydm_switch_band_8821c");
        return cVar2;
      }
      goto LAB_000f9c18;
    }
    cVar2 = *(char *)(param_1 + 0x15c);
  }
  if (cVar2 != '\0') {
    return cVar2;
  }
LAB_000f9c18:
  uVar1 = config_phydm_read_rf_reg_8821c(param_1,0,0x18,0xfffff);
  if (param_2 < 0xf) {
    odm_set_bb_reg(param_1,0x808,0x10000000,1);
    odm_set_bb_reg(param_1,0x454,0x80,0);
    odm_set_bb_reg(param_1,0xa80,0x40000,0);
    odm_set_bb_reg(param_1,0x814,0xfc00,0xf);
    uVar3 = uVar1 & 0xfffefc00 | param_2;
    if (*(char *)(param_1 + 0x211) == '\0') {
      config_phydm_switch_rf_set_8821c(param_1,0);
    }
    else if (*(char *)(param_1 + 0x211) == '\x01') {
      config_phydm_switch_rf_set_8821c(param_1,1);
    }
    odm_set_rf_reg(param_1,0,0xdf,0x40,1);
    odm_set_rf_reg(param_1,0,100,0xf,0xf);
  }
  else {
    if (param_2 < 0x24) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\0';
      }
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] [%s]: Fail to switch band (ch: %d)\n",&_LC8,&_LC8,
             "config_phydm_switch_band_8821c",param_2);
      return '\0';
    }
    odm_set_bb_reg(param_1,0xa80,0x40000,1);
    odm_set_bb_reg(param_1,0x454,0x80,1);
    odm_set_bb_reg(param_1,0x808,0x10000000,0);
    odm_set_bb_reg(param_1,0x814,0xfc00,0xf);
    uVar3 = uVar1 & 0xfffefc00 | param_2 | 0x10100;
    config_phydm_switch_rf_set_8821c(param_1,2);
    odm_set_rf_reg(param_1,0,0xdf,0x40,0);
  }
  phydm_stop_ic_trx(param_1,1);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar3);
  phydm_stop_ic_trx(param_1,2);
  if (uVar1 == 0xffffffff) {
    if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
      cVar2 = '\0';
    }
    else if (rtw_drv_log_level < 4) {
      cVar2 = '\0';
    }
    else {
      printk("%s%sRTW: [PHYDM] [%s]: Fail to switch band (ch: %d), because writing RF register is fail\n"
             ,&_LC8,&_LC8,"config_phydm_switch_band_8821c",param_2);
      cVar2 = '\0';
    }
  }
  else if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    cVar2 = '\x01';
  }
  else if (rtw_drv_log_level < 4) {
    cVar2 = '\x01';
  }
  else {
    printk("%s%sRTW: [PHYDM] [%s]: Success to switch band (ch: %d)\n",&_LC8,&_LC8,
           "config_phydm_switch_band_8821c",param_2);
    cVar2 = '\x01';
  }
  return cVar2;
}
