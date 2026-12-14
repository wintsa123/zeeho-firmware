// 功能：实现 dump_tx_power_by_rate：输出日志或调试信息；调用 hal_is_band_support、printk、seq_printf、rate_section_str、phy_get_txpwr_by_rate，使用字符串 "(dup)"，并访问全局量 LAB_000a1bec，根据条件分支处理。
// 名称：dump_tx_power_by_rate
// 地址：0xa17b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_tx_power_by_rate(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  uint local_74;
  uint local_6c;
  int local_64;
  byte *local_60;
  uint local_48;
  undefined4 *local_3c;
  int local_38;
  char *local_2c;

  iVar7 = *(int *)(param_2 + 0x4558);
  local_3c = (undefined4 *)_band_str;
  local_38 = iVar7 + 0x3da5;
  local_74 = 0;
  while( true ) {
    iVar5 = hal_is_band_support(param_2,local_74 & 0xff);
    if (iVar5 != 0) break;
LAB_000a1bec:
    local_74 = local_74 + 1;
    local_3c = local_3c + 1;
    local_38 = local_38 + 4;
    if (local_74 == 2) {
      return;
    }
  }
  local_6c = 0;
  local_2c = "(dup)";
LAB_000a1b7a:
  if (local_74 == 0) {
    bVar15 = (int)(*(byte *)(iVar7 + 0x1040d) & 0xf) <= (int)local_6c;
  }
  else if (local_74 == 1) {
    bVar15 = (int)(uint)(*(byte *)(iVar7 + 0x1040d) >> 4) <= (int)local_6c;
  }
  else {
    bVar15 = true;
  }
  if (!bVar15) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        pcVar8 = "";
        if (*(char *)(local_38 + local_6c) != '\0') {
          pcVar8 = local_2c;
        }
        printk("%s%sRTW: [%s][%c]%s\n",&_LC0,&_LC0,*local_3c,local_6c + 0x41,pcVar8);
      }
    }
    else {
      pcVar8 = "";
      if (*(char *)(local_38 + local_6c) != '\0') {
        pcVar8 = local_2c;
      }
      seq_printf(param_1,"[%s][%c]%s\n",*local_3c,local_6c + 0x41,pcVar8);
    }
    local_60 = rates_by_sections;
    local_64 = 1;
    do {
      if ((uint)*(byte *)(iVar7 + 0x33d) < *local_60 + 1) goto LAB_000a1aa2;
      iVar5 = local_64 + -1;
      if (local_74 != 1 || iVar5 != 0) {
        if (((local_64 - 7U < 4) &&
            (uVar9 = (uint)*(byte *)(*(int *)(param_2 + 0x14) + 1), 1 < (uVar9 - 6 & 0xff))) &&
           (uVar9 != 9)) {
          uVar6 = uVar9 - 8 & 0xff;
          if (uVar6 < 0x1e) {
            if ((0x3800ff8dU >> uVar6 & 1) != 0) goto LAB_000a189e;
          }
          else if ((uVar9 - 0x2a & 0xff) < 6) {
LAB_000a189e:
            uVar6 = uVar9 - 8 & 0xff;
            if ((uVar6 < 0x1e) && ((0x3800ff8dU >> uVar6 & 1) != 0)) {
              local_48 = 10;
            }
            else if ((uVar9 - 0x2a & 0xff) < 6) {
              local_48 = 10;
            }
            else {
              local_48 = 8;
            }
            goto LAB_000a1b02;
          }
        }
        else {
          uVar9 = (uint)*(byte *)(*(int *)(param_2 + 0x14) + 1);
          uVar6 = uVar9 - 6 & 0xff;
          bVar15 = 8 < uVar9;
          bVar13 = uVar9 != 9;
          if (bVar13) {
            bVar15 = uVar6 != 0;
          }
          bVar14 = uVar6 != 1;
          if (!bVar15 || (!bVar13 || !bVar14)) {
            uVar9 = 10;
          }
          if (!bVar15 || (!bVar13 || !bVar14)) {
            local_48 = uVar9;
          }
          if (bVar15 && (bVar13 && bVar14)) goto LAB_000a189e;
LAB_000a1b02:
          bVar2 = local_60[1];
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              uVar4 = rate_section_str(local_64 - 1U & 0xff);
              printk("%s%sRTW: %7s: ",&_LC0,&_LC0,uVar4);
            }
          }
          else {
            uVar4 = rate_section_str(local_64 - 1U & 0xff);
            seq_printf(param_1,"%7s: ",uVar4);
          }
          iVar10 = bVar2 - 1;
          if (-1 < iVar10) {
            iVar11 = iVar10;
            do {
              uVar4 = phy_get_txpwr_by_rate
                                (param_2,local_74,local_6c,iVar5,
                                 *(undefined1 *)(*(int *)(local_60 + 4) + iVar11));
              uVar1 = *(undefined1 *)(iVar7 + 0x10418);
              __aeabi_idivmod(uVar4,uVar1);
              if (extraout_r1 == 0) {
                if (param_1 == 0) {
                  if (rtw_drv_log_level != 0) {
                    uVar4 = __aeabi_idiv(uVar4,uVar1);
                    printk(&_LC154,uVar4);
                  }
                }
                else {
                  uVar4 = __aeabi_idiv(uVar4,uVar1);
                  seq_printf(param_1,&_LC155,uVar4);
                }
              }
              else if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  uVar3 = __aeabi_idiv(extraout_r1 * 100,uVar1);
                  uVar4 = __aeabi_idiv(uVar4,uVar1);
                  printk(&_LC152,uVar4,uVar3);
                }
              }
              else {
                uVar3 = __aeabi_idiv(extraout_r1 * 100,uVar1);
                uVar4 = __aeabi_idiv(uVar4,uVar1);
                seq_printf(param_1,"%2d.%d ",uVar4,uVar3);
              }
              iVar11 = iVar11 + -1;
            } while (iVar11 != -1);
          }
          iVar11 = local_48 - bVar2;
          if (0 < iVar11) {
            iVar12 = 0;
            do {
              if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  printk(&_LC156,&_LC0);
                }
              }
              else {
                seq_printf(param_1,&_LC157,&_LC0);
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 != iVar11);
          }
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk(&_LC158);
            }
          }
          else {
            seq_printf(param_1,&_LC159);
          }
          if (-1 < iVar10) {
            do {
              iVar11 = phy_get_txpwr_by_rate
                                 (param_2,local_74,local_6c,iVar5,
                                  *(undefined1 *)(*(int *)(local_60 + 4) + iVar10));
              iVar12 = phy_get_target_txpwr(param_2,local_74 & 0xff,local_6c & 0xff,iVar5);
              if (param_1 == 0) {
                if (rtw_drv_log_level != 0) {
                  printk(&_LC26,iVar11 - iVar12);
                }
              }
              else {
                seq_printf(param_1,&_LC27,iVar11 - iVar12);
              }
              iVar10 = iVar10 + -1;
            } while (iVar10 != -1);
          }
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: \n",&_LC0,&_LC0);
            }
          }
          else {
            seq_printf(param_1,&_LC29);
          }
        }
LAB_000a1aa2:
        if (9 < local_64) goto LAB_000a1b70;
      }
      local_60 = local_60 + 8;
      local_64 = local_64 + 1;
    } while( true );
  }
  goto LAB_000a1bec;
LAB_000a1b70:
  local_6c = local_6c + 1;
  if (local_6c == 4) goto LAB_000a1bec;
  goto LAB_000a1b7a;
}
