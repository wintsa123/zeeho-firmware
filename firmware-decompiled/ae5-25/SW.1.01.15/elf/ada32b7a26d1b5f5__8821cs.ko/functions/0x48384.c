// 功能：初始化 channel_set。
// 名称：init_channel_set
// 地址：0x48384
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 init_channel_set(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  uint local_40;

  iVar14 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar14 + 0x674) != 0) {
    *(undefined1 *)(iVar14 + 0x689) = 0;
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_chplan.c",0x329);
    goto LAB_000486d4;
  }
  iVar13 = iVar14 + 0x68c;
  _rtw_memset(iVar13,0,0x2a0);
  iVar16 = *(int *)(param_1 + 0x14);
  uVar9 = (uint)*(byte *)(iVar16 + 0x67e);
  iVar4 = rtw_is_channel_plan_valid(uVar9);
  if (iVar4 == 0) {
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR %s(%s) invalid chplan:0x%02X\n",&_LC1,&_LC1,
             "init_channel_set_from_rtk_priv_2g_5g",*(undefined4 *)(param_1 + 0x46a4),uVar9);
    }
LAB_000486e2:
    if (rtw_drv_log_level < 3) {
      uVar11 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s(%s) final chset has no channel\n",&_LC1,&_LC1,
             "init_channel_set_from_rtk_priv",*(undefined4 *)(param_1 + 0x46a4));
      uVar11 = 0;
    }
  }
  else {
    iVar18 = *(int *)(iVar16 + 0x104);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) chplan:0x%02X\n",&_LC1,&_LC1,"init_channel_set_from_rtk_priv_2g_5g",
             *(undefined4 *)(param_1 + 0x46a4),uVar9);
    }
    uVar12 = *(byte *)(iVar18 + 0x2ada) & 0xb;
    if ((*(byte *)(iVar18 + 0x2ada) & 0xb) != 0) {
      uVar12 = hal_chk_band_cap(param_1,1);
    }
    local_40 = *(byte *)(iVar18 + 0x2ada) & 0x54;
    if ((*(byte *)(iVar18 + 0x2ada) & 0x54) != 0) {
      local_40 = hal_chk_band_cap(param_1,2);
    }
    if (uVar12 == 0) {
LAB_00048822:
      uVar12 = 0;
      if (local_40 == 0) goto LAB_000486e2;
LAB_0004882c:
      pbVar19 = *(byte **)(&DAT_001199d0 + (uint)(byte)(&DAT_001197d3)[uVar9 * 4] * 4);
      bVar1 = pbVar19[*pbVar19 + 1];
      if (*pbVar19 != 0) {
        bVar15 = 0;
        do {
          bVar2 = pbVar19[bVar15 + 1];
          iVar5 = rtw_regsty_is_excl_chs(iVar18 + 0x2ab0,bVar2);
          if (iVar5 == 0) {
            bVar8 = bVar2 - 0x34;
            iVar5 = 0;
            bVar3 = bVar1 & 2;
            if (bVar8 < 0xd) {
              if ((bVar1 & 0x10) == 0) {
LAB_000487f0:
                if (0x29 < uVar12) goto LAB_0004875c;
                iVar17 = iVar13 + uVar12 * 0x10;
                *(undefined1 *)(iVar13 + uVar12 * 0x10) = 1;
                *(byte *)(iVar17 + 1) = bVar2;
                if (0xc < (byte)(bVar2 - 0x24)) goto LAB_000485fa;
                if ((bVar1 & 1) == 0) {
                  if (bVar8 < 0xd) goto joined_r0x00048648;
                  goto LAB_0004879e;
                }
              }
              else {
                if (0x29 < uVar12) goto LAB_0004875c;
                iVar17 = iVar13 + uVar12 * 0x10;
                *(undefined1 *)(iVar13 + uVar12 * 0x10) = 1;
                *(byte *)(iVar17 + 1) = bVar2;
                iVar5 = iVar4;
joined_r0x00048648:
                if (bVar3 == 0) goto LAB_0004879e;
              }
LAB_00048792:
              *(byte *)(iVar17 + 2) = *(byte *)(iVar17 + 2) | 1;
            }
            else {
              if ((byte)(bVar2 + 0x9c) < 0x2d) {
                if ((bVar1 & 0x20) == 0) goto LAB_000485c6;
LAB_000485e2:
                if (0x29 < uVar12) goto LAB_0004875c;
                iVar17 = iVar13 + uVar12 * 0x10;
                *(undefined1 *)(iVar13 + uVar12 * 0x10) = 1;
                *(byte *)(iVar17 + 1) = bVar2;
                iVar5 = iVar4;
              }
              else {
                if (0x1c < (byte)(bVar2 + 0x6b)) goto LAB_000487f0;
                if ((bVar1 & 0x40) != 0) goto LAB_000485e2;
LAB_000485c6:
                if (0x29 < uVar12) {
LAB_0004875c:
                  if (2 < rtw_drv_log_level) {
                    printk("%s%sRTW: WARN chset size can\'t exceed MAX_CHANNEL_NUM(%u)\n",&_LC1,
                           &_LC1,0x2a);
                  }
                  goto LAB_000486ae;
                }
                iVar17 = iVar13 + uVar12 * 0x10;
                *(undefined1 *)(iVar13 + uVar12 * 0x10) = 1;
                *(byte *)(iVar17 + 1) = bVar2;
              }
LAB_000485fa:
              if (bVar8 < 0xd) {
                if ((bVar1 & 2) != 0) goto LAB_00048792;
LAB_00048638:
                if ((byte)(bVar2 + 0x6b) < 0x1d) {
                  bVar3 = bVar1 & 8;
                  goto joined_r0x00048648;
                }
              }
              else {
                if (0x2c < (byte)(bVar2 + 0x9c)) goto LAB_00048638;
                if ((bVar1 & 4) != 0) goto LAB_00048792;
              }
            }
LAB_0004879e:
            if (iVar5 != 0) {
              *(byte *)(iVar17 + 2) = *(byte *)(iVar17 + 2) | 2;
            }
            if ((((*(byte *)(iVar17 + 2) & 1) != 0) &&
                ((iVar6 = rtw_rfctl_reg_allow_beacon_hint(iVar16 + 0x670), iVar6 == 0 ||
                 (iVar17 = rtw_chinfo_allow_beacon_hint(iVar17), iVar17 == 0)))) &&
               (3 < rtw_drv_log_level)) {
              puVar10 = &_LC0;
              if (iVar5 == 0) {
                puVar10 = &_LC1;
              }
              printk("%s%sRTW: band:%s ch%u is NO_IR%s while beacon hint not allowed\n",&_LC1,&_LC1,
                     0x145194,bVar2,puVar10);
            }
            uVar12 = uVar12 + 1 & 0xff;
          }
          bVar15 = bVar15 + 1;
        } while (bVar15 < *pbVar19);
      }
    }
    else {
      pbVar19 = *(byte **)(&DAT_00119aa8 + (uint)(byte)(&DAT_001197d1)[uVar9 * 4] * 4);
      bVar1 = pbVar19[*pbVar19 + 1];
      if (*pbVar19 == 0) goto LAB_00048822;
      uVar12 = 0;
      bVar15 = 0;
      do {
        bVar2 = pbVar19[bVar15 + 1];
        iVar5 = rtw_regsty_is_excl_chs(iVar18 + 0x2ab0,bVar2);
        if (iVar5 == 0) {
          if (0x29 < uVar12) {
            if (2 < rtw_drv_log_level) {
              printk("%s%sRTW: WARN chset size can\'t exceed MAX_CHANNEL_NUM(%u)\n",&_LC1,&_LC1,0x2a
                    );
            }
            if (local_40 != 0) goto LAB_0004882c;
            goto LAB_000486ae;
          }
          iVar5 = iVar13 + uVar12 * 0x10;
          *(undefined1 *)(iVar13 + uVar12 * 0x10) = 0;
          *(byte *)(iVar5 + 1) = bVar2;
          if (((byte)(bVar2 - 0xc) < 3) && ((bVar1 & 1) != 0)) {
            *(byte *)(iVar5 + 2) = *(byte *)(iVar5 + 2) | 1;
          }
          if (((*(byte *)(iVar5 + 2) & 1) != 0) &&
             (((iVar17 = rtw_rfctl_reg_allow_beacon_hint(iVar16 + 0x670), iVar17 == 0 ||
               (iVar5 = rtw_chinfo_allow_beacon_hint(iVar5), iVar5 == 0)) && (3 < rtw_drv_log_level)
              ))) {
            printk("%s%sRTW: band:%s ch%u is NO_IR while beacon hint not allowed\n",&_LC1,&_LC1,
                   0x14518c,bVar2);
          }
          uVar12 = uVar12 + 1 & 0xff;
        }
        bVar15 = bVar15 + 1;
      } while (bVar15 < *pbVar19);
      if (local_40 != 0) goto LAB_0004882c;
    }
    if (uVar12 == 0) goto LAB_000486e2;
LAB_000486ae:
    iVar13 = 0;
    iVar4 = iVar14;
    do {
      uVar7 = _rtw_get_current_time();
      *(undefined4 *)(iVar4 + 0x690) = uVar7;
      iVar13 = iVar13 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar13 < (int)uVar12);
    uVar11 = (undefined1)uVar12;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s(%s) ch num:%d\n",&_LC1,&_LC1,"init_channel_set_from_rtk_priv",
             *(undefined4 *)(param_1 + 0x46a4),uVar12);
    }
  }
  *(undefined1 *)(iVar14 + 0x689) = uVar11;
LAB_000486d4:
  return *(undefined1 *)(iVar14 + 0x689);
}
