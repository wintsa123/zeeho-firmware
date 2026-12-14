// 功能：实现 op_class_pref_init：初始化、分配或创建对象并建立所需关联；调用 dbg_rtw_zmalloc、printk、hal_chk_band_cap、rtw_get_center_ch、rtw_get_op_chs_by_cch_bw，使用字符串 "op_class_pref_init"，并访问全局量 LAB_00045de4，按多分支选择处理路径。
// 名称：op_class_pref_init
// 地址：0x45c36
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 op_class_pref_init(int param_1)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  char *pcVar18;
  undefined4 local_58;
  undefined4 local_50;
  byte local_31;
  int local_30;
  undefined2 local_2a;

  iVar17 = *(int *)(param_1 + 0x14);
  iVar15 = *(int *)(iVar17 + 0x104);
  local_2a = 0;
  iVar4 = dbg_rtw_zmalloc(0x4c,1,"op_class_pref_init",0x481);
  *(int *)(iVar17 + 0x92c) = iVar4;
  if (iVar4 == 0) {
    if (rtw_drv_log_level < 2) {
      uVar7 = 0;
    }
    else {
      printk("%s%sRTW: ERROR %s alloc rfctl->spt_op_class_ch fail\n",&_LC0,&_LC0,
             "op_class_pref_init");
      uVar7 = 0;
    }
  }
  else {
    bVar3 = *(byte *)(iVar15 + 0x2ada) & 0xb;
    if ((*(byte *)(iVar15 + 0x2ada) & 0xb) != 0) {
      bVar3 = hal_chk_band_cap(param_1,1);
    }
    if (((*(byte *)(iVar15 + 0x2ada) & 0x54) != 0) &&
       (iVar4 = hal_chk_band_cap(param_1,2), iVar4 != 0)) {
      bVar3 = bVar3 | 2;
    }
    uVar14 = *(byte *)(iVar15 + 0x2eb9) & 0xf;
    if (uVar14 + 1 < 7) {
      bVar8 = *(char *)((int)&_ch_width_to_bw_cap + uVar14 + 1) - 1;
    }
    else {
      bVar8 = 0xff;
    }
    bVar11 = *(byte *)(*(int *)(param_1 + 0x4558) + 0x10414);
    bVar8 = bVar8 & bVar11;
    uVar14 = (uint)(*(byte *)(iVar15 + 0x2eb9) >> 4);
    if (uVar14 + 1 < 7) {
      bVar12 = *(char *)((int)&_ch_width_to_bw_cap + uVar14 + 1) - 1;
    }
    else {
      bVar12 = 0xff;
    }
    bVar11 = bVar11 & bVar12;
    local_2a = CONCAT11(bVar11,bVar8);
    if ((*(char *)(iVar15 + 0x2ed5) == '\0') || ((*(byte *)(iVar15 + 0x2ada) & 0x40) == 0)) {
      local_2a = CONCAT11(bVar11,bVar8) & 0xcfff;
    }
    iVar4 = 0;
    cVar13 = '\0';
    pcVar18 = "Q";
    do {
      switch(*(undefined4 *)(pcVar18 + 8)) {
      case 0:
        local_50 = 0;
        local_58 = 0;
        break;
      case 1:
        local_50 = 1;
        local_58 = 1;
        break;
      case 2:
        local_50 = 2;
        local_58 = 1;
        break;
      case 3:
        local_50 = 0;
        local_58 = 2;
        break;
      case 4:
        local_50 = 0;
        local_58 = 3;
        break;
      default:
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s class:%u unsupported opc_bw:%u\n",&_LC0,&_LC0,
                 "dbg_global_op_class_validate",*pcVar18,*(undefined4 *)(pcVar18 + 8));
        }
        goto LAB_00045de4;
      }
      pbVar16 = *(byte **)(pcVar18 + 0xc);
      if (*pbVar16 != 0) {
        bVar8 = 0;
        bVar2 = true;
        do {
          bVar11 = pbVar16[bVar8 + 1];
          iVar15 = rtw_get_center_ch(bVar11,local_58,local_50);
          if (iVar15 == 0) {
            if (1 < rtw_drv_log_level) {
              printk("%s%sRTW: ERROR %s can\'t get cch from class:%u ch:%u\n",&_LC0,&_LC0,
                     "dbg_global_op_class_validate",*pcVar18,bVar11);
            }
LAB_00045e0a:
            bVar2 = false;
          }
          else {
            iVar5 = rtw_get_op_chs_by_cch_bw(iVar15,local_58,&local_30,&local_31);
            if (iVar5 == 0) {
              if (1 < rtw_drv_log_level) {
                printk("%s%sRTW: ERROR %s can\'t get op chs from class:%u cch:%u\n",&_LC0,&_LC0,
                       "dbg_global_op_class_validate",*pcVar18,iVar15);
              }
              goto LAB_00045e0a;
            }
            pbVar9 = (byte *)(local_30 + -1);
            bVar12 = 0;
            if (local_31 != 0) {
              do {
                pbVar9 = pbVar9 + 1;
                if (*pbVar9 == bVar11) {
                  if (bVar12 < local_31) goto LAB_00045e0e;
                  break;
                }
                bVar12 = bVar12 + 1;
              } while (bVar12 < local_31);
            }
            if (rtw_drv_log_level < 2) {
              bVar2 = false;
            }
            else {
              printk("%s%sRTW: ERROR %s can\'t get ch:%u from op_chs class:%u cch:%u\n",&_LC0,&_LC0,
                     "dbg_global_op_class_validate",bVar11,(&_LANCHOR0)[(uint)bVar8 * 0x10],iVar15);
              bVar2 = false;
            }
          }
LAB_00045e0e:
          bVar8 = bVar8 + 1;
        } while (bVar8 < *pbVar16);
        if (!bVar2) {
LAB_00045de4:
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_rf.c",0x49e);
        }
      }
      uVar14 = *(uint *)(pcVar18 + 4);
      if ((((uVar14 < 2) && ((bVar3 & *(byte *)((int)&_band_to_band_cap + uVar14)) != 0)) &&
          (*(uint *)(pcVar18 + 8) < 6)) &&
         (((uVar10 = (uint)*(byte *)((int)&_opc_bw_to_ch_width + *(uint *)(pcVar18 + 8)),
           uVar10 != 4 && uVar10 != 7 && (uVar10 < 7)) &&
          ((*(byte *)((int)&local_2a + uVar14) & *(byte *)((int)&_ch_width_to_bw_cap + uVar10)) != 0
          )))) {
        cVar1 = *pcVar18;
        iVar15 = 0;
        while ((&_LANCHOR0)[iVar15 * 0x10] != cVar1) {
          iVar15 = iVar15 + 1;
          if (iVar15 == 0x13) goto LAB_00045f84;
        }
        if (0x12 < iVar15) {
LAB_00045f84:
          if (rtw_drv_log_level < 2) {
            return 0;
          }
          printk("%s%sRTW: ERROR %s opc_pref_alloc(%u) fail\n",&_LC0,&_LC0,"op_class_pref_init",
                 cVar1);
          return 0;
        }
        pbVar16 = (byte *)(&DAT_001194bc)[iVar15 * 4];
        bVar8 = *pbVar16;
        puVar6 = (undefined1 *)dbg_rtw_zmalloc((bVar8 + 4) * 4,1,"opc_pref_alloc",0x45c);
        if (puVar6 == (undefined1 *)0x0) goto LAB_00045f84;
        *puVar6 = (&_LANCHOR0)[iVar15 * 0x10];
        *(undefined4 *)(puVar6 + 4) = (&DAT_001194b4)[iVar15 * 4];
        *(undefined4 *)(puVar6 + 8) = (&DAT_001194b8)[iVar15 * 4];
        if (*pbVar16 != 0) {
          iVar15 = 0;
          pbVar9 = pbVar16;
          do {
            pbVar9 = pbVar9 + 1;
            puVar6[iVar15 * 4 + 0x10] = *pbVar9;
            puVar6[(iVar15 + 4) * 4 + 1] = puVar6[(iVar15 + 4) * 4 + 1] | 3;
            *(undefined2 *)(puVar6 + iVar15 * 4 + 0x12) = 0x7fff;
            iVar15 = iVar15 + 1;
          } while (iVar15 < (int)(uint)*pbVar16);
        }
        puVar6[0xc] = bVar8;
        if (bVar8 == 0) {
          FUN_00045132(puVar6);
        }
        else {
          *(undefined1 **)(*(int *)(iVar17 + 0x92c) + iVar4 * 4) = puVar6;
          cVar13 = cVar13 + '\x01';
        }
      }
      iVar4 = iVar4 + 1;
      pcVar18 = pcVar18 + 0x10;
    } while (iVar4 != 0x13);
    *(char *)(iVar17 + 0x930) = cVar13;
    uVar7 = 1;
  }
  return uVar7;
}
