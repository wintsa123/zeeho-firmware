// 功能：实现 phydm_dc_cancellation：处理相关业务逻辑；调用 printk、phydm_stop_ic_trx、odm_write_dig、halrf_rf_lna_setting、phydm_stop_3_wire，使用字符串 "%s%sRTW: [PHYDM] %s ======> "，根据条件分支处理，包含循环遍历。
// 名称：phydm_dc_cancellation
// 地址：0xd4c68
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_dc_cancellation(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint local_38 [5];

  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  uVar2 = *(uint *)(param_1 + 0x50);
  if (((((uVar2 & 0xc32c80) != 0) && (((uVar2 & 0x400) == 0 || (2 < *(byte *)(param_1 + 0x60))))) &&
      (((uVar2 & 0x20000) == 0 || (*(char *)(param_1 + 0x60) != '\0')))) &&
     (1 < (byte)(**(char **)(param_1 + 200) - 5U))) {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] %s ======>\n",&_LC0,&_LC0,"phydm_dc_cancellation");
    }
    uVar2 = 0;
    puVar5 = local_38;
    do {
      uVar6 = uVar2 & 0xff;
      if ((uVar6 != 0) &&
         (((*(uint *)(param_1 + 0x50) & 0xc12c00) != 0 ||
          ((1 < uVar6 && ((*(uint *)(param_1 + 0x50) & 0x20080) != 0)))))) break;
      iVar1 = phydm_stop_ic_trx(param_1,1);
      if (iVar1 == 0) {
        if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
          return;
        }
        if (rtw_drv_log_level < 4) {
          return;
        }
        printk("%s%sRTW: [PHYDM] STOP_TRX_FAIL\n",&_LC0,&_LC0);
        return;
      }
      odm_write_dig(param_1,0x7e);
      if ((*(uint *)(param_1 + 0x50) & 0xc02000) != 0) {
        halrf_rf_lna_setting(param_1,0);
      }
      phydm_stop_3_wire(param_1,1);
      uVar3 = *(uint *)(param_1 + 0x50);
      if ((uVar3 & 0x10c00) == 0) {
        if ((uVar3 & 0xc00000) == 0) {
          if ((uVar3 & 0x2000) == 0) {
            if ((uVar3 & 0x80) == 0) {
              if ((uVar3 & 0x20000) != 0) {
                if (uVar6 == 0) {
                  iVar1 = phydm_set_bb_dbg_port(param_1,1,0x235);
                  if (iVar1 == 0) {
                    if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
                      return;
                    }
                    if (rtw_drv_log_level < 4) {
                      return;
                    }
                    printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
                    return;
                  }
                }
                else if ((uVar6 == 1) &&
                        (iVar1 = phydm_set_bb_dbg_port(param_1,1,0x23d), iVar1 == 0)) {
                  if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
                    return;
                  }
                  if (rtw_drv_log_level < 4) {
                    return;
                  }
                  printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
                  return;
                }
              }
            }
            else {
              if (uVar6 == 0) {
                iVar1 = phydm_set_bb_dbg_port(param_1,1,0x200);
                if (iVar1 == 0) {
                  if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
                    return;
                  }
                  if (rtw_drv_log_level < 4) {
                    return;
                  }
                  printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
                  return;
                }
              }
              else if ((uVar6 == 1) && (iVar1 = phydm_set_bb_dbg_port(param_1,1,0x202), iVar1 == 0))
              {
                if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
                  return;
                }
                if (rtw_drv_log_level < 4) {
                  return;
                }
                printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
                return;
              }
              phydm_bb_dbg_port_header_sel(param_1,0);
            }
          }
          else {
            iVar1 = phydm_set_bb_dbg_port(param_1,1,0x200);
            if (iVar1 == 0) {
              if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
                return;
              }
              if (rtw_drv_log_level < 4) {
                return;
              }
              printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
              return;
            }
            phydm_bb_dbg_port_header_sel(param_1,0);
          }
        }
        else {
          iVar1 = phydm_set_bb_dbg_port(param_1,2,0x200);
          if (iVar1 == 0) {
            if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
              return;
            }
            if (rtw_drv_log_level < 4) {
              return;
            }
            printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
            return;
          }
        }
      }
      else {
        iVar1 = phydm_set_bb_dbg_port(param_1,1,0x235);
        if (iVar1 == 0) {
          if ((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) {
            return;
          }
          if (rtw_drv_log_level < 4) {
            return;
          }
          printk("%s%sRTW: [PHYDM] Set Debug port Fail\n",&_LC0,&_LC0);
          return;
        }
      }
      odm_set_bb_reg(param_1,0xa78,0xff00,0);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] DC cancellation Begin!!!\n",&_LC0,&_LC0);
      }
      phydm_stop_ck320(param_1,1);
      uVar6 = phydm_get_bb_dbg_port_val(param_1);
      *puVar5 = uVar6;
      phydm_stop_ck320(param_1,0);
      phydm_release_bb_dbg_port(param_1);
      phydm_stop_3_wire(param_1,2);
      if ((*(uint *)(param_1 + 0x50) & 0xc02000) != 0) {
        halrf_rf_lna_setting(param_1,1);
      }
      odm_write_dig(param_1,0x20);
      phydm_stop_ic_trx(param_1,2);
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] DC cancellation OK!!!\n",&_LC0,&_LC0);
      }
      uVar2 = uVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar2 != 4);
    odm_set_bb_reg(param_1,0xa9c,0x100000,1);
    uVar2 = *(uint *)(param_1 + 0x50);
    if ((uVar2 & 0x10c00) == 0) {
      if ((uVar2 & 0x2080) == 0) {
        if ((uVar2 & 0x20000) == 0) {
          if ((uVar2 & 0xc00000) != 0) {
            uVar2 = (local_38[0] & 0xfffffff) >> 0x13;
            iVar1 = 0;
            iVar4 = iVar1;
            if ((0x1e0 < uVar2 - 0x10) &&
               (uVar6 = (local_38[0] & 0x3ffff) >> 9, 0x1e0 < uVar6 - 0x10)) {
              iVar1 = 0x200 - uVar2;
              iVar4 = 0x200 - uVar6;
            }
            odm_set_bb_reg(param_1,0x950,0x1ff,iVar1);
            odm_set_bb_reg(param_1,0x950,0x1ff0000,iVar4);
          }
        }
        else {
          uVar2 = (local_38[0] & 0xfffffff) >> 0x12;
          uVar6 = (local_38[0] & 0x3ffff) >> 8;
          if ((local_38[0] & 0x8000000) == 0) {
            iVar1 = 0xff - uVar2;
          }
          else {
            iVar1 = 0x400 - uVar2;
          }
          if ((local_38[0] >> 8 & 0x200) == 0) {
            iVar4 = 0xff - uVar6;
          }
          else {
            iVar4 = 0x400 - uVar6;
          }
          odm_set_bb_reg(param_1,0xc10,0xff,iVar1);
          odm_set_bb_reg(param_1,0xc10,0xff00,iVar4);
          if (*(char *)(param_1 + 100) != '\0') {
            uVar2 = (local_38[1] & 0xfffffff) >> 0x12;
            uVar6 = (local_38[1] & 0x3ffff) >> 8;
            if ((local_38[1] & 0x8000000) == 0) {
              iVar1 = 0xff - uVar2;
            }
            else {
              iVar1 = 0x400 - uVar2;
            }
            if ((local_38[1] >> 8 & 0x200) == 0) {
              iVar4 = 0xff - uVar6;
            }
            else {
              iVar4 = 0x400 - uVar6;
            }
            odm_set_bb_reg(param_1,0xc18,0xff,iVar1);
            odm_set_bb_reg(param_1,0xc18,0xff00,iVar4);
          }
        }
      }
      else {
        uVar6 = (local_38[0] & 0xfffff) >> 10;
        uVar2 = local_38[0] & 0x3ff;
        odm_set_bb_reg(param_1,0xc10,0x3c000000,uVar6 * -0x400000 >> 0x1c);
        odm_set_bb_reg(param_1,0xc10,0xfc00,0x400 - uVar6 & 0x3f);
        odm_set_bb_reg(param_1,0xc14,0x3c000000,uVar2 * -0x400000 >> 0x1c);
        odm_set_bb_reg(param_1,0xc14,0xfc00,0x400 - uVar2 & 0x3f);
        if (*(char *)(param_1 + 100) != '\0') {
          uVar6 = (local_38[1] & 0xfffff) >> 10;
          uVar2 = local_38[1] & 0x3ff;
          odm_set_bb_reg(param_1,0xe10,0x3c000000,uVar6 * -0x400000 >> 0x1c);
          odm_set_bb_reg(param_1,0xe10,0xfc00,0x400 - uVar6 & 0x3f);
          odm_set_bb_reg(param_1,0xe14,0x3c000000,uVar2 * -0x400000 >> 0x1c);
          odm_set_bb_reg(param_1,0xe14,0xfc00,0x400 - uVar2 & 0x3f);
        }
      }
    }
    else {
      uVar2 = (local_38[0] & 0xfffffff) >> 0x12;
      uVar6 = (local_38[0] & 0x3ffff) >> 8;
      if ((local_38[0] & 0x8000000) == 0) {
        iVar1 = 0x1ff - uVar2;
      }
      else {
        iVar1 = 0x400 - uVar2;
      }
      if ((local_38[0] >> 8 & 0x200) == 0) {
        iVar4 = 0x1ff - uVar6;
      }
      else {
        iVar4 = 0x400 - uVar6;
      }
      odm_set_bb_reg(param_1,0x950,0x1ff,iVar1);
      odm_set_bb_reg(param_1,0x950,0x1ff0000,iVar4);
    }
  }
  return;
}
