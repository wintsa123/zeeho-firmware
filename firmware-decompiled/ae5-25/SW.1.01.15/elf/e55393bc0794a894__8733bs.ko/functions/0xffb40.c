// 功能：实现 config_phydm_switch_bandwidth_8733b：处理相关业务逻辑；调用 config_phydm_read_rf_reg_8733b、odm_set_bb_reg、phydm_cck_agc_tab_sel_8733b、phydm_ofdm_agc_tab_sel_8733b、printk，使用字符串 "%s%sRTW: [PHYDM] Fail to switch bw (bw:%d, pr…"，并访问全局量 LAB_000ffb74，根据条件分支处理。
// 名称：config_phydm_switch_bandwidth_8733b
// 地址：0xffb40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool config_phydm_switch_bandwidth_8733b(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;

  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    if (*(char *)(param_1 + 0x11ac) != '\0') {
      return (bool)*(char *)(param_1 + 0x11ac);
    }
    if (6 < param_3) {
      return false;
    }
LAB_000ffb74:
    if ((param_3 != 0 || param_2 < 2) &&
       (bVar3 = 2 < param_2 && param_3 == 1, 2 >= param_2 || param_3 != 1)) {
      uVar1 = config_phydm_read_rf_reg_8733b(param_1,0,0x18,0xfffff);
      uVar5 = uVar1 & 0xfffff3ff;
      if (param_3 == 1) {
        odm_set_bb_reg(param_1,0x9b0,0xf,5);
        odm_set_bb_reg(param_1,0x9b0,0xc0,0);
        odm_set_bb_reg(param_1,0x9b0,0xff00,param_2 | param_2 << 4);
        uVar5 = uVar5 | 0x800;
        odm_set_bb_reg(param_1,0xcbc,0x200000,1);
        if (**(char **)(param_1 + 0x110c) == '\0') {
          phydm_cck_agc_tab_sel_8733b(param_1,5);
          phydm_ofdm_agc_tab_sel_8733b(param_1,4);
        }
        odm_set_bb_reg(param_1,0x808,0xf0000,0xd);
        odm_set_bb_reg(param_1,0x81c,0xf,10);
        goto LAB_000ffe50;
      }
      if (param_3 < 2) {
        if (param_3 != 0) goto LAB_000ffcb6;
LAB_000ffd92:
        odm_set_bb_reg(param_1,0x810,0x3ff0,0x19b);
        odm_set_bb_reg(param_1,0x9b0,0xffc0,0);
        odm_set_bb_reg(param_1,0x9b4,0x700,3);
        odm_set_bb_reg(param_1,0x9f0,0xf,0xc);
        odm_set_bb_reg(param_1,0x81c,0xf,10);
      }
      else {
        if (1 < param_3 - 5) {
LAB_000ffcb6:
          if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Fail to switch bw (bw:%d, pri ch:%d)\n",&_LC5,&_LC5,param_3,
                   param_2);
          }
          goto LAB_000ffe50;
        }
        if (param_3 == 5) {
          odm_set_bb_reg(param_1,0x810,0x3ff0,0x19b);
          odm_set_bb_reg(param_1,0x9b0,0xffc0,1);
          odm_set_bb_reg(param_1,0x9b4,0x700,1);
          odm_set_bb_reg(param_1,0x9f0,0xf,10);
          odm_set_bb_reg(param_1,0x81c,0xf,0);
        }
        else if (param_3 == 6) {
          odm_set_bb_reg(param_1,0x810,0x3ff0,0x19b);
          odm_set_bb_reg(param_1,0x9b0,0xffc0,2);
          odm_set_bb_reg(param_1,0x9b4,0x700,2);
          odm_set_bb_reg(param_1,0x9f0,0xf,0xb);
          odm_set_bb_reg(param_1,0x81c,0xf,0);
        }
        else if (param_3 == 0) goto LAB_000ffd92;
      }
      odm_set_bb_reg(param_1,0x9b0,0xf,0);
      uVar5 = uVar5 | 0xc00;
      odm_set_bb_reg(param_1,0xcbc,0x200000,0);
      if (**(char **)(param_1 + 0x110c) == '\0') {
        phydm_cck_agc_tab_sel_8733b(param_1,5);
        phydm_ofdm_agc_tab_sel_8733b(param_1,4);
      }
LAB_000ffe50:
      if (*(byte *)(param_1 + 0x60) < 3) {
        cVar4 = '\x14';
        do {
          odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar5);
          odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar5);
          odm_set_rf_reg(param_1,0,0xdd,0x10,1);
          odm_set_rf_reg(param_1,0,0xa0,4,0);
          odm_set_rf_reg(param_1,0,0xdd,0x10,0);
          ODM_delay_us(0xfa);
          iVar2 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
          if (iVar2 != 0) break;
          cVar4 = cVar4 + -1;
        } while (cVar4 != '\0');
      }
      else {
        cVar4 = '\x14';
        do {
          odm_set_rf_reg(param_1,0,0x18,0xfffff,uVar5);
          odm_set_rf_reg(param_1,1,0x18,0xfffff,uVar5);
          ODM_delay_us(0xfa);
          iVar2 = odm_get_rf_reg(param_1,0,0xc5,0x8000);
          if (iVar2 != 0) break;
          cVar4 = cVar4 + -1;
        } while (cVar4 != '\0');
      }
      if (param_3 == 1) {
        odm_set_rf_reg(param_1,0,0x1a,1,1);
        odm_set_rf_reg(param_1,1,0x1a,1,1);
        odm_set_rf_reg(param_1,0,0x1a,0x10000,0);
        odm_set_rf_reg(param_1,1,0x1a,0x10000,0);
      }
      else {
        odm_set_rf_reg(param_1,0,0x1a,1,0);
        odm_set_rf_reg(param_1,1,0x1a,1,0);
      }
      if (uVar1 != 0xffffffff) {
        phydm_spur_cancellation_8733b(param_1);
        if (((*(uint *)(param_1 + 0x28) & 0x10000000) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Success to switch bw (bw:%d, pri ch:%d)\n",&_LC5,&_LC5,param_3,
                 param_2);
        }
        phydm_bb_reset_8733b(param_1);
        phydm_igi_toggle_8733b(param_1);
        return true;
      }
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return bVar3;
      }
      if (rtw_drv_log_level < 4) {
        return bVar3;
      }
      printk("%s%sRTW: [PHYDM] Fail to switch bw (bw:%d, primary ch:%d), because writing RF register is fail\n"
             ,&_LC5,&_LC5,param_3,param_2);
      return bVar3;
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
      if (*(char *)(param_1 + 0x11ac) != '\0') {
        return (bool)*(char *)(param_1 + 0x11ac);
      }
      if (6 < param_3) goto LAB_000ffbaa;
      goto LAB_000ffb74;
    }
    printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC5,&_LC5,"config_phydm_switch_bandwidth_8733b");
    cVar4 = *(char *)(param_1 + 0x11ac);
    if (cVar4 != '\0') {
      if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
        return (bool)cVar4;
      }
      if (rtw_drv_log_level < 4) {
        return (bool)cVar4;
      }
      printk("%s%sRTW: [PHYDM] Disable PHY API for debug!!\n",&_LC5,&_LC5);
      return (bool)cVar4;
    }
    if (param_3 < 7) goto LAB_000ffb74;
  }
  if ((*(uint *)(param_1 + 0x28) & 0x10000000) == 0) {
    return false;
  }
LAB_000ffbaa:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: [PHYDM] Fail to switch bw(bw:%d, pri ch:%d)\n",&_LC5,&_LC5,param_3,param_2);
  }
  return false;
}
