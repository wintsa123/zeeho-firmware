// 功能：实现 dump_target_tx_power：输出日志或调试信息；调用 hal_is_band_support、printk、seq_printf、phy_get_target_txpwr、__aeabi_uidivmod，使用字符串 "(dup)"，并访问全局量 LAB_000a174e，根据条件分支处理。
// 名称：dump_target_tx_power
// 地址：0xa14ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void dump_target_tx_power(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  byte extraout_r1;
  byte extraout_r1_00;
  uint uVar9;
  uint extraout_r1_01;
  char *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *local_4c;
  char *local_38;

  iVar13 = *(int *)(param_2 + 0x4558);
  iVar11 = *(int *)(*(int *)(param_2 + 0x14) + 0x104);
  local_4c = (undefined4 *)_band_str;
  uVar14 = 0;
  while( true ) {
    iVar8 = hal_is_band_support(param_2,uVar14 & 0xff);
    if (iVar8 != 0) break;
LAB_000a174e:
    uVar14 = uVar14 + 1;
    local_4c = local_4c + 1;
    if (uVar14 == 2) {
      return;
    }
  }
  iVar8 = iVar13 + 0x3da5 + uVar14 * 4;
  local_38 = "";
  uVar15 = 0;
LAB_000a16e6:
  if (uVar14 == 0) {
    bVar1 = (int)(*(byte *)(iVar13 + 0x1040d) & 0xf) <= (int)uVar15;
  }
  else if (uVar14 == 1) {
    bVar1 = (int)(uint)(*(byte *)(iVar13 + 0x1040d) >> 4) <= (int)uVar15;
  }
  else {
    bVar1 = true;
  }
  if (!bVar1) {
    if (param_1 == 0) {
      if (rtw_drv_log_level != 0) {
        if (*(char *)(iVar11 + 0x2f44) == '\0') {
          pcVar10 = "(dup)";
          if (*(char *)(iVar8 + uVar15) == '\0') {
            pcVar10 = local_38;
          }
        }
        else {
          pcVar10 = local_38;
        }
        printk("%s%sRTW: [%s][%c]%s\n",&_LC0,&_LC0,*local_4c,uVar15 + 0x41,pcVar10);
      }
    }
    else {
      if (*(char *)(iVar11 + 0x2f44) == '\0') {
        pcVar10 = "(dup)";
        if (*(char *)(iVar8 + uVar15) == '\0') {
          pcVar10 = local_38;
        }
      }
      else {
        pcVar10 = local_38;
      }
      seq_printf(param_1,"[%s][%c]%s\n",*local_4c,uVar15 + 0x41,pcVar10);
    }
    iVar12 = 1;
    do {
      if ((uint)*(byte *)(iVar13 + 0x33d) < *(byte *)(&WLAN_AKM_FT_FILS_SHA384 + iVar12 * 2) + 1)
      goto LAB_000a15d2;
      if (uVar14 != 1 || iVar12 != 1) {
        if (iVar12 - 7U < 4) {
          cVar2 = *(char *)(*(int *)(param_2 + 0x14) + 1);
          uVar9 = (uint)(byte)(cVar2 - 6);
          if (uVar9 < 0x20) {
            if ((0xe003fe3fU >> uVar9 & 1) != 0) goto LAB_000a1604;
          }
          else if ((byte)(cVar2 - 0x2aU) < 6) goto LAB_000a1604;
        }
        else {
LAB_000a1604:
          uVar5 = phy_get_target_txpwr(param_2,uVar14 & 0xff,uVar15 & 0xff);
          __aeabi_uidivmod(uVar5,*(undefined1 *)(iVar13 + 0x10418));
          if ((extraout_r1_01 & 0xff) == 0) {
            if (param_1 == 0) {
              if (rtw_drv_log_level != 0) {
                uVar6 = rate_section_str(iVar12 - 1U & 0xff);
                uVar4 = __aeabi_uidiv(uVar5,*(undefined1 *)(iVar13 + 0x10418));
                printk(&_LC148,uVar6,uVar4);
              }
            }
            else {
              uVar6 = rate_section_str(iVar12 - 1U & 0xff);
              uVar4 = __aeabi_uidiv(uVar5,*(undefined1 *)(iVar13 + 0x10418));
              seq_printf(param_1,"%7s: %5d\n",uVar6,uVar4);
            }
          }
          else if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              uVar6 = rate_section_str(iVar12 - 1U & 0xff);
              uVar4 = *(undefined1 *)(iVar13 + 0x10418);
              __aeabi_uidivmod(uVar5,uVar4);
              uVar7 = __aeabi_idiv((uint)extraout_r1_00 * 100,uVar4);
              uVar4 = __aeabi_uidiv(uVar5,uVar4);
              printk(&_LC146,uVar6,uVar4,uVar7);
            }
          }
          else {
            uVar6 = rate_section_str(iVar12 - 1U & 0xff);
            uVar4 = *(undefined1 *)(iVar13 + 0x10418);
            uVar3 = __aeabi_uidiv(uVar5,uVar4);
            __aeabi_uidivmod(uVar5,uVar4);
            uVar5 = __aeabi_idiv((uint)extraout_r1 * 100,uVar4);
            seq_printf(param_1,"%7s: %2d.%d\n",uVar6,uVar3,uVar5);
          }
        }
LAB_000a15d2:
        if (9 < iVar12) goto LAB_000a16d6;
      }
      iVar12 = iVar12 + 1;
    } while( true );
  }
  goto LAB_000a174e;
LAB_000a16d6:
  uVar15 = uVar15 + 1;
  if (uVar15 == 4) goto LAB_000a174e;
  goto LAB_000a16e6;
}
