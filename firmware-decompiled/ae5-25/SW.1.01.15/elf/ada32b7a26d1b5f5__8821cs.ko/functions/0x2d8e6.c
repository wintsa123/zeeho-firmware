// 功能：实现 rtw_choose_shortest_waiting_ch：处理相关业务逻辑；调用 warn_slowpath_null、printk、hal_is_bw_support、rtw_get_offset_by_chbw、rtw_chset_is_chbw_valid，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_e…"，并访问全局量 LAB_0002da76，根据条件分支处理。
// 名称：rtw_choose_shortest_waiting_ch
// 地址：0x2d8e6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_choose_shortest_waiting_ch
          (int param_1,uint param_2,uint param_3,undefined1 *param_4,byte *param_5,
          undefined1 *param_6,byte param_7,byte param_8,byte param_9,char param_10,char param_11)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  byte bVar18;
  bool bVar19;
  uint local_60;
  uint local_58;
  undefined4 local_54;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_29 [5];

  uVar7 = (uint)param_7;
  uVar8 = (uint)param_8;
  uVar9 = (uint)param_9;
  if (param_4 == (undefined1 *)0x0 || (param_5 == (byte *)0x0 || param_6 == (undefined1 *)0x0)) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x475);
    local_54 = 0;
  }
  else {
    iVar15 = *(int *)(param_1 + -0x56c);
    iVar11 = *(int *)(iVar15 + 0x4558);
    if (3 < rtw_drv_log_level) {
      puVar12 = &_LC80;
      if (param_10 == '\0') {
        puVar12 = &_LC1;
      }
      pcVar10 = " mesh_only";
      if (param_11 == '\0') {
        pcVar10 = "";
      }
      printk("%s%sRTW: %s: sel_ch:%u max_bw:%u e_flags:0x%02x d_flags:0x%02x cur_ch:%u within_sb:%d%s%s\n"
             ,&_LC1,&_LC1,"rtw_choose_shortest_waiting_ch",param_2,param_3,uVar7,uVar8,uVar9,
             *(undefined1 *)(param_1 + 0x456),puVar12,pcVar10);
    }
    bVar16 = 0;
    bVar2 = 0;
    local_58 = 0;
    uVar3 = 0;
    bVar1 = 0;
    local_60 = 0;
    param_7 = param_7 | param_8;
    do {
      iVar6 = hal_is_bw_support(*(undefined4 *)(param_1 + -0x56c),bVar16);
      if ((iVar6 != 0) && (*(char *)(param_1 + 0x19) != '\0')) {
        iVar14 = 0;
        iVar6 = param_1;
        do {
          local_34 = 0;
          local_30 = 0;
          uVar13 = (uint)*(byte *)(iVar6 + 0x1d);
          if (param_2 == 0) {
            if (*(char *)(param_1 + 0x456) == '\0') goto LAB_0002da76;
            if ((uVar9 - 1 & 0xff) < 0xe) {
              if ((uVar13 - 1 & 0xff) < 0xe) goto LAB_0002da76;
            }
            else if (((uVar9 - 0x24 & 0xff) < 0x8e) && ((uVar13 - 0x24 & 0xff) < 0x8e))
            goto LAB_0002da76;
          }
          else {
            if (param_2 != uVar13) goto LAB_0002da58;
LAB_0002da76:
            if (uVar13 < 0xf) {
              if ((bVar16 <= (*(byte *)(iVar15 + 0x2eb9) & 0xf)) &&
                 ((param_11 == '\0' || 4 < (uVar13 - 5 & 0xff) || (bVar16 == 0))))
              goto LAB_0002da8a;
            }
            else if (bVar16 <= *(byte *)(iVar15 + 0x2eb9) >> 4) {
LAB_0002da8a:
              iVar4 = rtw_get_offset_by_chbw(uVar13,bVar16,local_29);
              if (iVar4 != 0) {
                iVar17 = param_1 + 0x1c;
                iVar4 = rtw_chset_is_chbw_valid(iVar17,uVar13,bVar16,local_29[0],0,0);
                if ((((iVar4 != 0) &&
                     (((param_7 & 2) == 0 ||
                      ((uVar5 = rtw_chset_is_dfs_chbw(iVar17,uVar13,bVar16,local_29[0]),
                       ((uVar7 ^ 2) & 3) >> 1 != 0 || (uVar5 & 0xff) != 0 &&
                       ((uVar5 & (uVar8 & 3) >> 1) == 0)))))) &&
                    (((param_7 & 4) == 0 ||
                     ((uVar5 = rtw_is_long_cac_ch(uVar13,bVar16,local_29[0],
                                                  *(undefined1 *)(param_1 + 0x465)),
                      ((uVar7 ^ 4) & 7) >> 2 != 0 || (uVar5 & 0xff) != 0 &&
                      ((uVar5 & (uVar8 & 7) >> 2) == 0)))))) &&
                   (((param_7 & 8) == 0 ||
                    ((uVar5 = rtw_chset_is_chbw_non_ocp(iVar17,uVar13,bVar16,local_29[0]),
                     ((uVar7 ^ 8) & 0xf) >> 3 != 0 || (uVar5 & 0xff) != 0 &&
                     ((uVar5 & (uVar8 & 0xf) >> 3) == 0)))))) {
                  uVar5 = rtw_get_ch_waiting_ms
                                    (param_1,uVar13,bVar16,local_29[0],&local_34,&local_30);
                  bVar18 = 0;
                  if (param_10 != '\0') {
                    bVar18 = *(byte *)(iVar11 + 0x306 + iVar14);
                  }
                  if (((local_60 == 0 || uVar5 < local_58) ||
                      (bVar19 = uVar5 == local_58, bVar18 < bVar2 && bVar19)) ||
                     (bVar1 < bVar16 && (bVar18 == bVar2 && bVar19))) {
LAB_0002dbfe:
                    local_60 = uVar13;
                    local_58 = uVar5;
                    bVar1 = bVar16;
                    bVar2 = bVar18;
                    uVar3 = local_29[0];
                  }
                  else if (bVar16 == bVar1 && (bVar18 == bVar2 && bVar19)) {
                    if (uVar9 == uVar13 && uVar9 != local_60) goto LAB_0002dbfe;
                    if ((uVar9 - 1 & 0xff) < 0xe) {
                      if ((0xd < (local_60 - 1 & 0xff)) && ((uVar13 - 1 & 0xff) < 0xe))
                      goto LAB_0002dbfe;
                    }
                    else if ((((uVar9 - 0x24 & 0xff) < 0x8e) && (0x8d < (local_60 - 0x24 & 0xff)))
                            && ((uVar13 - 0x24 & 0xff) < 0x8e)) goto LAB_0002dbfe;
                  }
                }
              }
            }
          }
LAB_0002da58:
          iVar14 = iVar14 + 1;
          iVar6 = iVar6 + 0x10;
        } while (iVar14 < (int)(uint)*(byte *)(param_1 + 0x19));
      }
      bVar16 = bVar16 + 1;
    } while (bVar16 <= param_3);
    if (local_60 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: not found\n",&_LC1,&_LC1,"rtw_choose_shortest_waiting_ch");
      }
      local_54 = 0;
      if (uVar8 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x4e7);
      }
    }
    else {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: select %u,%u,%u waiting_ms:%u\n",&_LC1,&_LC1,
               "rtw_choose_shortest_waiting_ch",local_60,bVar1,uVar3,local_58);
      }
      *param_4 = (char)local_60;
      *param_5 = bVar1;
      *param_6 = uVar3;
      local_54 = 1;
    }
  }
  return local_54;
}
