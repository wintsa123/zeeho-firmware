// 功能：实现 PHY_TxPowerByRateConfiguration：处理相关业务逻辑；调用 hal_is_band_support、printk、phy_store_target_tx_power，使用字符串 "%s%sRTW: ERROR %s all power by rate undefined…"，并访问全局量 LAB_0009f512，根据条件分支处理。
// 名称：PHY_TxPowerByRateConfiguration
// 地址：0x9f4b4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void PHY_TxPowerByRateConfiguration(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  bool bVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;

  iVar12 = *(int *)(param_1 + 0x4558);
  *(undefined1 *)(iVar12 + 0x3da5) = 0;
  *(undefined1 *)(iVar12 + 0x3da6) = 0;
  *(undefined1 *)(iVar12 + 0x3da7) = 0;
  *(undefined1 *)(iVar12 + 0x3da8) = 0;
  *(undefined1 *)(iVar12 + 0x3da9) = 0;
  *(undefined1 *)(iVar12 + 0x3daa) = 0;
  *(undefined1 *)(iVar12 + 0x3dab) = 0;
  *(undefined1 *)(iVar12 + 0x3dac) = 0;
  iVar13 = 0;
  uVar14 = 0;
  do {
    uVar9 = uVar14 & 0xff;
    iVar1 = hal_is_band_support(param_1,uVar9);
    if (iVar1 != 0) {
      iVar1 = iVar13 + 0x3dad;
      iVar7 = 0;
      do {
        if (uVar9 == 0) {
          if (iVar7 < (int)(*(byte *)(iVar12 + 0x1040d) & 0xf)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
        }
        else if (uVar9 == 1) {
          bVar6 = (int)(uint)(*(byte *)(iVar12 + 0x1040d) >> 4) <= iVar7;
        }
        else {
          bVar6 = true;
        }
        if (!bVar6) {
          uVar2 = 0;
          pcVar4 = (char *)(*(int *)(param_1 + 0x4558) + iVar1);
          do {
            if ((int)*pcVar4 != (uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x10417)) {
              if ((uVar2 & 0xff) < 0x54) goto LAB_0009f512;
              break;
            }
            uVar2 = uVar2 + 1;
            pcVar4 = pcVar4 + 1;
          } while (uVar2 != 0x54);
          *(undefined1 *)(iVar7 + iVar12 + uVar14 * 4 + 0x3da5) = 1;
        }
LAB_0009f512:
        iVar7 = iVar7 + 1;
        iVar1 = iVar1 + 0x54;
      } while (iVar7 != 4);
    }
    uVar14 = uVar14 + 1;
    iVar13 = iVar13 + 0x150;
    if (uVar14 == 2) {
      iVar13 = iVar12 + 0x3da5;
      uVar14 = 0;
      do {
        uVar9 = uVar14 & 0xff;
        iVar1 = hal_is_band_support(param_1,uVar9);
        if (iVar1 != 0) {
          iVar1 = 0;
          uVar2 = 0xffffffff;
          do {
            if (uVar9 == 0) {
              if (iVar1 < (int)(*(byte *)(iVar12 + 0x1040d) & 0xf)) {
                bVar6 = false;
              }
              else {
                bVar6 = true;
              }
            }
            else if (uVar9 == 1) {
              bVar6 = (int)(uint)(*(byte *)(iVar12 + 0x1040d) >> 4) <= iVar1;
            }
            else {
              bVar6 = true;
            }
            bVar6 = (bool)(bVar6 ^ 1);
            if (uVar2 != 0xffffffff) {
              bVar6 = false;
            }
            if ((bVar6) && (uVar2 = (int)(char)iVar1, *(char *)(iVar13 + iVar1) != '\0')) {
              uVar2 = 0xffffffff;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          if (uVar2 == 0xffffffff) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s all power by rate undefined\n",&_LC0,&_LC0,
                     "phy_txpwr_by_rate_chk_for_path_dup");
            }
          }
          else {
            iVar1 = uVar2 + 0x41;
            if (3 < (int)uVar2) {
              iVar1 = 0x58;
            }
            iVar7 = (uVar2 & 0xff) * 0x54;
            iVar11 = uVar14 * 0x150 + 0x3dad;
            iVar10 = 0;
            do {
              if (uVar9 == 0) {
                if (iVar10 < (int)(*(byte *)(iVar12 + 0x1040d) & 0xf)) {
                  bVar6 = false;
                }
                else {
                  bVar6 = true;
                }
              }
              else if (uVar9 == 1) {
                bVar6 = (int)(uint)(*(byte *)(iVar12 + 0x1040d) >> 4) <= iVar10;
              }
              else {
                bVar6 = true;
              }
              if ((!bVar6) && (*(char *)(iVar13 + iVar10) == '\x01')) {
                if (3 < rtw_drv_log_level) {
                  printk("%s%sRTW: %s duplicate %s [%c] to [%c]\n",&_LC0,&_LC0,
                         "phy_txpwr_by_rate_chk_for_path_dup",
                         *(undefined4 *)(_band_str + uVar14 * 4),iVar1,iVar10 + 0x41);
                }
                iVar3 = *(int *)(param_1 + 0x4558);
                puVar8 = (undefined1 *)(iVar11 + iVar7 + -1 + iVar3);
                puVar5 = (undefined1 *)(iVar10 * 0x54 + iVar11 + -1 + iVar3);
                do {
                  puVar8 = puVar8 + 1;
                  puVar5 = puVar5 + 1;
                  *puVar5 = *puVar8;
                } while (puVar8 != (undefined1 *)(iVar3 + 0x3e00 + iVar7 + uVar14 * 0x150));
              }
              iVar10 = iVar10 + 1;
            } while (iVar10 != 4);
          }
        }
        uVar14 = uVar14 + 1;
        iVar13 = iVar13 + 4;
      } while (uVar14 != 2);
      phy_store_target_tx_power(param_1);
      return;
    }
  } while( true );
}
