// 功能：实现 config_phydm_switch_band_8733b：处理相关业务逻辑；调用 printk、config_phydm_read_rf_reg_8733b、phydm_dis_cck_trx_8733b、odm_set_mac_reg、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，并访问全局量 LAB_000fed06，根据条件分支处理。
// 名称：config_phydm_switch_band_8733b
// 地址：0xfecd4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char config_phydm_switch_band_8733b(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    cVar3 = *(char *)(param_1 + 0x11ac);
  }
  else {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_switch_band_8733b");
      cVar3 = *(char *)(param_1 + 0x11ac);
      if (cVar3 != '\0') {
        if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
          return cVar3;
        }
        if (rtw_drv_log_level < 4) {
          return cVar3;
        }
        printk("%s%sRTW: [PHYDM] Disable PHY API for dbg\n",&_LC5,&_LC5);
        return cVar3;
      }
      goto LAB_000fed06;
    }
    cVar3 = *(char *)(param_1 + 0x11ac);
  }
  if (cVar3 != '\0') {
    return cVar3;
  }
LAB_000fed06:
  uVar1 = config_phydm_read_rf_reg_8733b(param_1,0,0x18,0xfffff);
  if (uVar1 == 0xffffffff) {
    if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
      return '\0';
    }
    if (rtw_drv_log_level < 4) {
      return '\0';
    }
    printk("%s%sRTW: [PHYDM] Invalid RF_0x18\n",&_LC5,&_LC5);
    return '\0';
  }
  if (param_2 < 0xf) {
    phydm_dis_cck_trx_8733b(param_1,1);
    odm_set_mac_reg(param_1,0x454,0x80,0);
    odm_set_bb_reg(param_1,0x1c80,0x3f000000,0xf);
    uVar1 = uVar1 & 0xfffcfc00 | param_2;
    if ((*(char *)(param_1 + 0x65) - 2U & 0xfd) == 0 || *(char *)(param_1 + 0x65) == '\t') {
      odm_set_bb_reg(param_1,0x1884,0x200000,0);
      odm_set_bb_reg(param_1,0x1884,0x100000,1);
    }
    else {
      odm_set_bb_reg(param_1,0x1884,0x200000,0);
      odm_set_bb_reg(param_1,0x1884,0x100000,0);
    }
    odm_set_bb_reg(param_1,0x1968,1);
    odm_set_bb_reg(param_1,0x1968,0x100,1);
    odm_set_bb_reg(param_1,0x1968,0x4000,1);
  }
  else {
    if (param_2 < 0x24) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\0';
      }
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] Fail to switch band (ch: %d)\n",&_LC5,&_LC5,param_2);
      return '\0';
    }
    phydm_dis_cck_trx_8733b(param_1,2);
    odm_set_mac_reg(param_1,0x454,0x80,1);
    odm_set_bb_reg(param_1,0x1c80,0x3f000000,0xf);
    odm_set_bb_reg(param_1,0x1884,0x200000,0);
    odm_set_bb_reg(param_1,0x1884,0x100000,0);
    if ((byte)(*(char *)(param_1 + 0x65) - 2U) < 2) {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return '\0';
      }
      if (rtw_drv_log_level < 4) {
        return '\0';
      }
      printk("%s%sRTW: [PHYDM] rfe_type(: %d) not support 5G\n",&_LC5,&_LC5);
      return '\0';
    }
    uVar1 = uVar1 & 0xfffdfd00 | param_2 | 0x10100;
    odm_set_bb_reg(param_1,0x1968,1,0);
    odm_set_bb_reg(param_1,0x1968,0x100,0);
    odm_set_bb_reg(param_1,0x1968,0x4000,0);
  }
  if (*(byte *)(param_1 + 0x60) < 3) {
    cVar3 = '\x14';
    do {
      odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar1);
      odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar1);
      odm_set_rf_reg(param_1,0,0xdd,0x10,1);
      odm_set_rf_reg(param_1,0,0xa0,4,0);
      odm_set_rf_reg(param_1,0,0xdd,0x10,0);
      ODM_delay_us(0xfa);
      iVar2 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
      if (iVar2 != 0) break;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  else {
    cVar3 = '\x14';
    do {
      odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar1);
      odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar1);
      ODM_delay_us(0xfa);
      iVar2 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
      if (iVar2 != 0) break;
      cVar3 = cVar3 + -1;
    } while (cVar3 != '\0');
  }
  if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] Success to switch band (ch: %d)\n",&_LC5,&_LC5,param_2);
  }
  phydm_bb_reset_8733b(param_1);
  return '\x01';
}
