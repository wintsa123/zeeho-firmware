// 功能：实现 phydm_psd：处理相关业务逻辑；调用 odm_move_memory、printk、phydm_pause_func、ODM_delay_us、phydm_stop_ic_trx，使用字符串 "%s%sRTW: [PHYDM] PSD Start => "，并访问全局量 LAB_000e8c40，根据条件分支处理。
// 名称：phydm_psd
// 地址：0xe8842
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 phydm_psd(int param_1,uint param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint local_48;
  undefined4 local_3c;
  byte local_36 [7];
  undefined2 local_2f;
  undefined4 local_2d;
  undefined1 local_29;

  uVar1 = *(ushort *)(param_1 + 0x62b4);
  local_2f = 0;
  local_2d = 0;
  local_29 = 0;
  local_36[0] = 0;
  local_36[1] = 0;
  local_36[2] = 0;
  local_36[3] = 0;
  local_36[4] = 0;
  local_36[5] = 0;
  local_36[6] = 0;
  local_3c = 0x6e;
  if (*(int *)(param_1 + 0x50) == 4) {
    odm_move_memory(param_1,&local_2f,&psd_result_cali_tone_8821,7);
    odm_move_memory(param_1,local_36,psd_result_cali_val_8821,7);
  }
  *(undefined1 *)(param_1 + 0x6298) = 1;
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PSD Start =>\n",&_LC1,&_LC1);
  }
  iVar4 = phydm_pause_func(param_1,0,1,3,1,&local_3c);
  if (iVar4 == 0) {
    return 0;
  }
  ODM_delay_us(10);
  iVar4 = phydm_stop_ic_trx(param_1,1);
  if (iVar4 == 0) {
    phydm_pause_func(param_1,0,3,3,1,&local_3c);
    return 0;
  }
  phydm_write_dig_reg(param_1,param_2 & 0xff);
  uVar5 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
  *(undefined4 *)(param_1 + 0x62ac) = uVar5;
  uVar5 = odm_get_rf_reg(param_1,1,0x18,0xfffff);
  *(undefined4 *)(param_1 + 0x62b0) = uVar5;
  if (uVar1 < 0xf) {
    iVar9 = 0;
    iVar4 = iVar9;
  }
  else {
    uVar7 = *(uint *)(param_1 + 0x50);
    if ((uVar7 & 0x340000) == 0) {
      if ((uVar7 & 0x1000000) == 0) {
        if (uVar7 == 0x400000) {
          if ((ushort)(uVar1 - 0x24) < 0x1d) {
            iVar9 = 1;
            iVar4 = iVar9;
          }
          else if ((ushort)(uVar1 - 100) < 0x29) {
            iVar9 = 1;
            iVar4 = 5;
          }
          else {
            iVar9 = 1;
            if (uVar1 < 0x8d) {
              iVar4 = 0;
            }
            else {
              iVar4 = 9;
            }
          }
        }
        else if ((ushort)(uVar1 - 0x24) < 0x1d) {
          iVar9 = 1;
          iVar4 = iVar9;
        }
        else if ((ushort)(uVar1 - 100) < 0x29) {
          iVar9 = 1;
          iVar4 = 3;
        }
        else {
          iVar9 = 1;
          if (uVar1 < 0x8d) {
            iVar4 = 0;
          }
          else {
            iVar4 = 5;
          }
        }
      }
      else if (uVar1 < 0x50) {
        iVar9 = 1;
        iVar4 = iVar9;
      }
      else {
        iVar9 = 1;
        if ((ushort)(uVar1 - 0x50) < 0x41) {
          iVar4 = 5;
        }
        else {
          iVar4 = 9;
        }
      }
    }
    else {
      iVar9 = 1;
      iVar4 = 0;
    }
  }
  odm_set_rf_reg(param_1,0,0x18,0xff,uVar1);
  odm_set_rf_reg(param_1,1,0x18,0xff,uVar1);
  odm_set_rf_reg(param_1,0,0x18,0x300,iVar9);
  odm_set_rf_reg(param_1,1,0x18,0x300,iVar9);
  uVar7 = *(uint *)(param_1 + 0x50);
  if ((uVar7 & 0x340000) == 0) {
    if ((uVar7 & 0x1000000) == 0) {
      if (uVar7 == 0x400000) {
        uVar5 = 0x1c00;
      }
      else {
        uVar5 = 0xc00;
      }
      odm_set_rf_reg(param_1,0,0x18,uVar5,*(undefined4 *)(param_1 + 0x62b8));
      odm_set_rf_reg(param_1,1,0x18,0xc00,*(undefined4 *)(param_1 + 0x62b8));
      odm_set_rf_reg(param_1,0,0x18,0xf0000,iVar4);
      odm_set_rf_reg(param_1,1,0x18,0xf0000,iVar4);
    }
    else {
      odm_set_rf_reg(param_1,0,0x18,0x1c00,*(undefined4 *)(param_1 + 0x62b8));
      odm_set_rf_reg(param_1,1,0x18,0x1c00,*(undefined4 *)(param_1 + 0x62b8));
      odm_set_rf_reg(param_1,0,0x18,0x30000,1);
      odm_set_rf_reg(param_1,1,0x18,0x30000,1);
      if (iVar4 == 1) {
        odm_set_rf_reg(param_1,0,0x19,0xc0000,0);
        odm_set_rf_reg(param_1,1,0x19,0xc0000,0);
      }
      else if (iVar4 == 5) {
        odm_set_rf_reg(param_1,0,0x19,0xc0000,1);
        odm_set_rf_reg(param_1,1,0x19,0xc0000,1);
      }
      else {
        odm_set_rf_reg(param_1,0,0x19,0xc0000,2);
        odm_set_rf_reg(param_1,1,0x19,0xc0000,2);
      }
    }
  }
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) || (rtw_drv_log_level < 4))
    goto LAB_000e8c40;
    uVar5 = odm_get_bb_reg(param_1,0xc50,0xffffffff);
    printk("%s%sRTW: [PHYDM] 0xc50=((0x%x))\n",&_LC1,&_LC1,uVar5);
  }
  else if ((*(uint *)(param_1 + 0x50) & 0x1000000) != 0) {
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) || (rtw_drv_log_level < 4))
    goto LAB_000e8c40;
    uVar5 = odm_get_bb_reg(param_1,0x1d70,0xffffffff);
    printk("%s%sRTW: [PHYDM] 0x1d70=((0x%x))\n",&_LC1,&_LC1,uVar5);
    if (((*(uint *)(param_1 + 0x28) & 0x80000000) == 0) || (rtw_drv_log_level < 4))
    goto LAB_000e8c40;
    uVar5 = odm_get_rf_reg(param_1,0,0x19,0xfffff);
    printk("%s%sRTW: [PHYDM] RF0x19=((0x%x))\n",&_LC1,&_LC1,uVar5);
  }
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    uVar5 = odm_get_rf_reg(param_1,0,0x18,0xfffff);
    printk("%s%sRTW: [PHYDM] RF0x18=((0x%x))\n",&_LC1,&_LC1,uVar5);
  }
LAB_000e8c40:
  phydm_stop_3_wire(param_1,1);
  ODM_delay_us(10);
  uVar7 = *(ushort *)(param_1 + 0x62a8) - 1;
  if ((int)uVar7 < (int)param_4) {
    param_4 = uVar7 & 0xffff;
  }
  if ((int)uVar7 < (int)param_3) {
    param_3 = *(ushort *)(param_1 + 0x62a8) - 1 & 0xffff;
  }
  if (param_4 < param_3) {
    param_4 = param_3;
  }
  if (param_3 <= param_4) {
    local_48 = 0;
    while( true ) {
      uVar7 = (uint)(*(ushort *)(param_1 + 0x62a8) >> 1);
      if (*(ushort *)(param_1 + 0x62a8) >> 1 <= param_3) {
        uVar7 = -uVar7;
      }
      if (*(short *)(param_1 + 0x62a6) == 0) {
        iVar4 = 0;
        uVar6 = 0;
      }
      else {
        iVar4 = 0;
        uVar8 = 0;
        do {
          iVar9 = phydm_get_psd_data(param_1,uVar7 + param_3,param_2);
          iVar4 = iVar4 + iVar9;
          uVar8 = uVar8 + 1;
          uVar6 = (uint)*(ushort *)(param_1 + 0x62a6);
        } while (uVar8 < uVar6);
      }
      cVar2 = __aeabi_uidiv(iVar4,uVar6);
      bVar3 = cVar2 - *(char *)(param_1 + 0x62a4);
      if ((*(short *)(param_1 + 0x62a8) == 0x80) && (*(char *)(param_1 + 0x633c) != '\0')) {
        if (local_36[local_48 + 7] < param_3) {
          local_48 = local_48 + 1 & 0xff;
        }
        if (5 < local_48) {
          local_48 = 6;
        }
        if (bVar3 < local_36[local_48]) {
          bVar3 = 0;
        }
        else {
          bVar3 = bVar3 - local_36[local_48];
        }
        *(byte *)(param_1 + 0x62bc + param_3) = bVar3;
      }
      if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] [%d] N_cali = %d, PSD = %d\n",&_LC1,&_LC1,uVar7 + param_3,
               local_36[local_48],bVar3);
      }
      if (param_4 == param_3) break;
      param_3 = param_3 + 1;
    }
  }
  phydm_stop_3_wire(param_1,2);
  ODM_delay_us(10);
  phydm_stop_ic_trx(param_1,2);
  odm_set_rf_reg(param_1,0,0x18,0xfffff,*(undefined4 *)(param_1 + 0x62ac));
  odm_set_rf_reg(param_1,1,0x18,0xfffff,*(undefined4 *)(param_1 + 0x62b0));
  if (((*(uint *)(param_1 + 0x28) & 0x80000000) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] PSD finished\n\n",&_LC1,&_LC1);
  }
  phydm_pause_func(param_1,0,3,3,1,&local_3c);
  *(undefined1 *)(param_1 + 0x6298) = 0;
  return 1;
}
