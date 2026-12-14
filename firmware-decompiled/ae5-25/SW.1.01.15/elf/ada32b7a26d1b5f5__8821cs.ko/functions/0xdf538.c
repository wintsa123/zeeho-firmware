// 功能：实现 phydm_radar_detect_dm_check：检查条件或比较数据并返回判断结果；调用 odm_get_bb_reg、printk、phydm_radar_detect_reset、phydm_dfs_hist_log、odm_set_bb_reg，使用字符串 "%s%sRTW: [PHYDM] 0xf54[%08x] 0xf58[%08x] 0xf5…"，并访问全局量 LAB_000dff28，根据条件分支处理。
// 名称：phydm_radar_detect_dm_check
// 地址：0xdf538
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint phydm_radar_detect_dm_check(int param_1)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  byte bVar11;
  byte bVar12;
  char cVar13;
  undefined1 uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  char *pcVar20;
  char *pcVar19;
  int iVar21;
  char cVar22;
  undefined1 *puVar23;
  undefined2 *puVar24;
  uint local_48;

  cVar13 = *(char *)(param_1 + 0x351);
  uVar8 = *(uint *)(param_1 + 0x50);
  if ((uVar8 & 0x334c000) == 0) {
    uVar1 = odm_get_bb_reg(param_1,0xf48,0xffff);
    uVar18 = (uint)uVar1;
    uVar8 = *(uint *)(param_1 + 0x50);
    if ((uVar8 & 0x334c000) == 0) {
      uVar2 = (uint)*(ushort *)(param_1 + 0x478);
      uVar16 = 0;
      if (uVar2 != 0) {
        if (uVar18 < uVar2) {
          uVar16 = uVar18;
        }
        else {
          uVar16 = uVar18 - uVar2 & 0xffff;
        }
      }
      *(ushort *)(param_1 + 0x478) = uVar1;
      uVar18 = uVar16;
    }
  }
  else {
    uVar18 = ((uint)((ulonglong)(*(int *)(param_1 + 0x3e04) * (uint)*(byte *)(param_1 + 0x494)) *
                     0x10624dd3 >> 0x20) & 0x3fffff) >> 6;
  }
  uVar1 = *(short *)(param_1 + 0x482) +
          *(short *)(param_1 + 0x47e) + *(short *)(param_1 + 0x47c) + *(short *)(param_1 + 0x480) +
          *(short *)(param_1 + 0x47a);
  bVar11 = *(byte *)(param_1 + 0x474);
  if (bVar11 < 2) {
    bVar11 = bVar11 + 3;
  }
  else {
    bVar11 = bVar11 - 2;
  }
  uVar16 = (uint)bVar11;
  if ((uVar8 & 0x1348000) == 0) {
    if ((uVar8 & 0x2004000) == 0) {
      uVar8 = odm_get_bb_reg(param_1,0xf98,0xffffffff);
      uVar9 = uVar8 & 0xff;
      uVar17 = (uVar8 & 0xffff) >> 8;
      uVar2 = 0;
    }
    else {
      if (*(char *)(param_1 + 0x398) == '\0') {
        uVar2 = odm_get_bb_reg(param_1,0x2e00,0xffffffff);
      }
      else {
        uVar2 = odm_get_bb_reg(param_1,0x2e20,0xffffffff);
      }
      uVar9 = (uVar2 & 0xfffff) >> 0xb;
      uVar17 = (uVar2 & 0xfffffff) >> 0x16;
      uVar8 = 0;
    }
  }
  else {
    uVar2 = odm_get_bb_reg(param_1,0x2e00,0xffffffff);
    uVar9 = (uVar2 & 0xfffff) >> 0xb;
    uVar17 = (uVar2 & 0xfffffff) >> 0x16;
    uVar8 = 0;
  }
  if (uVar9 < *(ushort *)(param_1 + 0x484)) {
    local_48 = uVar9;
  }
  else {
    local_48 = uVar9 - *(ushort *)(param_1 + 0x484) & 0xffff;
  }
  *(short *)(param_1 + 0x484) = (short)uVar9;
  if (uVar17 < *(ushort *)(param_1 + 0x486)) {
    uVar9 = uVar17;
  }
  else {
    uVar9 = uVar17 - *(ushort *)(param_1 + 0x486) & 0xffff;
  }
  *(short *)(param_1 + 0x486) = (short)uVar17;
  if (*(char *)(param_1 + 0x4a9) == '\0') goto LAB_000dff28;
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
LAB_000dfea4:
    uVar18 = *(uint *)(param_1 + 0x50);
    if ((uVar18 & 0x400000) == 0) goto LAB_000df63e;
LAB_000dfeae:
    uVar10 = odm_get_bb_reg(param_1,0xf54,0xffffffff);
    uVar6 = odm_get_bb_reg(param_1,0xf58,0xffffffff);
    uVar3 = odm_get_bb_reg(param_1,0xf5c,0xffffffff);
    uVar4 = odm_get_bb_reg(param_1,0xf70,0xffffffff);
    uVar5 = odm_get_bb_reg(param_1,0xf74,0xffffffff);
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dff28;
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] 0xf54[%08x] 0xf58[%08x] 0xf5c[%08x] 0xf70[%08x] 0xf74[%08x]\n",&_LC0,
             &_LC0,uVar10,uVar6,uVar3,uVar4,uVar5);
      goto LAB_000df7d8;
    }
LAB_000dff18:
    if (((3 < rtw_drv_log_level) &&
        (printk("%s%sRTW: [PHYDM] Throughput: %dMbps\n",&_LC0,&_LC0,
                *(int *)(param_1 + 0x1b0) + *(int *)(param_1 + 0x1b4)),
        (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] dfs_regdomain = %d, dbg_mode = %d, idle_mode = %d, print_hist_rpt = %d, hist_cond_on = %d\n"
             ,&_LC0,&_LC0,cVar13,*(undefined1 *)(param_1 + 0x4a7),*(undefined1 *)(param_1 + 0x4a5),
             *(undefined1 *)(param_1 + 0x4ae),*(undefined1 *)(param_1 + 0x4af));
    }
  }
  else {
    if (rtw_drv_log_level < 4) {
LAB_000df634:
      uVar18 = *(uint *)(param_1 + 0x50);
      if ((uVar18 & 0x400000) != 0) goto LAB_000dfeae;
    }
    else {
      printk("%s%sRTW: [PHYDM] ===============================================\n",&_LC0,&_LC0);
      if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dfea4;
      if (rtw_drv_log_level < 4) goto LAB_000df634;
      printk("%s%sRTW: [PHYDM] FA_count_inc[%d]\n",&_LC0,&_LC0,uVar18);
      uVar18 = *(uint *)(param_1 + 0x50);
      if ((uVar18 & 0x400000) != 0) {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] Init_Gain[%x] st_l2h_cur[%x] 0xdf4[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
                 ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x475),*(undefined1 *)(param_1 + 0x477),0,
                 local_48,uVar9);
        }
        goto LAB_000dfeae;
      }
    }
LAB_000df63e:
    if ((uVar18 & 0x334c000) == 0) {
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] Init_Gain[%x] 0x91c[%x] 0xf98[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
               ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x475),*(undefined1 *)(param_1 + 0x477),uVar8,
               local_48,uVar9);
      }
      uVar10 = odm_get_bb_reg(param_1,0x918,0xffffffff);
      uVar6 = odm_get_bb_reg(param_1,0x91c,0xffffffff);
      uVar3 = odm_get_bb_reg(param_1,0x920,0xffffffff);
      uVar4 = odm_get_bb_reg(param_1,0x924,0xffffffff);
      if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: [PHYDM] 0x918[%08x] 0x91c[%08x] 0x920[%08x] 0x924[%08x]\n",&_LC0,&_LC0,
                 uVar10,uVar6,uVar3,uVar4);
          goto LAB_000df7d8;
        }
        goto LAB_000dff18;
      }
    }
    else if ((*(uint *)(param_1 + 0x28) & 0x800) != 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: [PHYDM] Init_Gain[%x] st_l2h_cur[%x] 0x2dbc[%08x] short_pulse_cnt_inc[%d] long_pulse_cnt_inc[%d]\n"
               ,&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x475),*(undefined1 *)(param_1 + 0x477),uVar2,
               local_48,uVar9);
LAB_000df7d8:
        if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) goto LAB_000dff28;
      }
      goto LAB_000dff18;
    }
  }
LAB_000dff28:
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar18 = (uVar8 & 0x3ffff) >> 0x11;
    uVar8 = (uVar8 & 0xfffff) >> 0x13;
  }
  else {
    uVar18 = (uVar2 & 0x1fffff) >> 0x14;
    uVar8 = (uVar2 & 0x1fffffff) >> 0x1c;
  }
  if (uVar8 == 0) {
    if (uVar18 != 0) {
      if ((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
         ((printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0), (*(uint *)(param_1 + 0x28) & 0x800) != 0 &&
          (3 < rtw_drv_log_level)))) {
        printk("%s%sRTW: [PHYDM] tri_short_pulse = %d\n",&_LC0,&_LC0,1);
      }
      iVar21 = (uint)*(byte *)(param_1 + 0x474) + param_1;
      *(undefined1 *)(iVar21 + 0x496) = 1;
      *(undefined1 *)(iVar21 + 0x49b) = 0;
      goto LAB_000dff7a;
    }
    iVar21 = (uint)*(byte *)(param_1 + 0x474) + param_1;
    *(undefined1 *)(iVar21 + 0x496) = 0;
    *(undefined1 *)(iVar21 + 0x49b) = 0;
  }
  else {
    if ((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
       ((printk("%s%sRTW: [PHYDM] \n",&_LC0,&_LC0), (*(uint *)(param_1 + 0x28) & 0x800) != 0 &&
        (3 < rtw_drv_log_level)))) {
      printk("%s%sRTW: [PHYDM] tri_long_pulse = %d\n",&_LC0,&_LC0,1);
    }
    iVar21 = (uint)*(byte *)(param_1 + 0x474) + param_1;
    *(undefined1 *)(iVar21 + 0x496) = 1;
    *(undefined1 *)(iVar21 + 0x49b) = 1;
    if (uVar18 != 0) {
LAB_000dff7a:
      if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
        phydm_radar_detect_reset(param_1);
      }
    }
  }
  bVar11 = *(byte *)(param_1 + 0x477);
  uVar15 = (ushort)*(byte *)(param_1 + 0x491);
  if (cVar13 == '\x03') {
    uVar15 = uVar15 + 0x14 & 0xff;
  }
  if ((uVar1 < uVar15) && (*(byte *)(param_1 + 0x475) < 0x30)) {
    cVar13 = '\0';
    *(undefined1 *)(param_1 + uVar16 + 0x4a0) = 0;
LAB_000dfa28:
    cVar22 = cVar13;
    if (*(char *)(param_1 + 0x4a9) != '\0') {
      if (((((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) &&
          (printk("%s%sRTW: [PHYDM] mask_idx: %d\n",&_LC0,&_LC0,*(undefined1 *)(param_1 + 0x474)),
          (*(uint *)(param_1 + 0x28) & 0x800) != 0)) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] radar_det_mask_hist: ",&_LC0,&_LC0);
      }
LAB_000dfa4c:
      puVar23 = (undefined1 *)(param_1 + 0x4a0);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC0,&_LC0,*puVar23);
        }
        puVar23 = puVar23 + 1;
      } while (puVar23 != (undefined1 *)(param_1 + 0x4a5));
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] pulse_flag_hist: ",&_LC0,&_LC0);
      }
      puVar23 = (undefined1 *)(param_1 + 0x496);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC0,&_LC0,*puVar23);
        }
        puVar23 = puVar23 + 1;
      } while ((undefined1 *)(param_1 + 0x49b) != puVar23);
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] fa_inc_hist: ",&_LC0,&_LC0);
      }
      puVar24 = (undefined2 *)(param_1 + 0x47a);
      do {
        if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: [PHYDM] %d ",&_LC0,&_LC0,*puVar24);
        }
        puVar24 = puVar24 + 1;
      } while ((undefined2 *)(param_1 + 0x484) != puVar24);
      cVar22 = cVar13;
      if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: [PHYDM] \nfa_mask_th: %d, total_fa_in_hist: %d ",&_LC0,&_LC0,uVar15,uVar1);
      }
    }
  }
  else {
    iVar21 = param_1 + uVar16;
    *(undefined1 *)(iVar21 + 0x4a0) = 1;
    cVar13 = *(char *)(iVar21 + 0x496);
    if (cVar13 == '\0') {
      cVar13 = '\x01';
      goto LAB_000dfa28;
    }
    *(undefined1 *)(iVar21 + 0x496) = 0;
    cVar22 = *(char *)(param_1 + 0x4aa);
    if (cVar22 == '\0') goto LAB_000dfa28;
    if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
      cVar13 = *(char *)(param_1 + 0x4a9);
      if (cVar13 == '\0') goto LAB_000dfc14;
      goto LAB_000dfa4c;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: [PHYDM] Radar is masked : FA mask\n",&_LC0,&_LC0);
      cVar13 = cVar22;
      goto LAB_000dfa28;
    }
    cVar13 = *(char *)(param_1 + 0x4a9);
    if (cVar13 != '\0') goto LAB_000dfa4c;
  }
LAB_000dfc14:
  bVar7 = 0;
  pcVar20 = (char *)(param_1 + 0x4a0);
  do {
    pcVar19 = pcVar20 + 1;
    if (*pcVar20 != '\0') {
      bVar7 = bVar7 + 1;
    }
    pcVar20 = pcVar19;
  } while ((char *)(param_1 + 0x4a5) != pcVar19);
  bVar12 = *(byte *)(param_1 + 0x495) & 7;
  if (bVar12 < 6) {
    *(byte *)(param_1 + 0x495) = *(byte *)(param_1 + 0x495) & 0xf8 | bVar12 + 1 & 7;
  }
  if ((*(byte *)(param_1 + 0x495) & 7) < 5) {
    uVar8 = 0;
LAB_000dfd96:
    cVar13 = *(char *)(param_1 + 0x474) + '\x01';
    *(char *)(param_1 + 0x474) = cVar13;
    uVar18 = uVar8;
    if (cVar13 == '\x05') {
      uVar8 = 0;
LAB_000dfe4e:
      *(undefined1 *)(param_1 + 0x474) = 0;
    }
    else {
      uVar8 = 0;
    }
    if ((uVar8 != 0 || cVar22 != '\0') || (uVar8 = 0, 0x2f < *(byte *)(param_1 + 0x475)))
    goto LAB_000dfdba;
    bVar11 = *(byte *)(param_1 + 0x493);
    if (*(byte *)(param_1 + 0x477) == bVar11) goto LAB_000dfe1e;
LAB_000dfe70:
    if (*(byte *)(param_1 + 0x492) <= bVar11) {
      bVar11 = *(byte *)(param_1 + 0x492);
    }
    *(byte *)(param_1 + 0x477) = bVar11;
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x474) + 0x496);
    if (uVar8 == 0) goto LAB_000dfd96;
    if (bVar7 < 3) {
      if (*(char *)(param_1 + 0x4af) == '\0') {
        if (*(char *)(param_1 + 0x4ac) == '\0') {
          uVar14 = *(undefined1 *)((uint)*(byte *)(param_1 + 0x474) + param_1 + 0x49b);
          *(undefined1 *)(param_1 + 0x4ad) = uVar14;
          if (((*(uint *)(param_1 + 0x28) & 0x800) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC0,&_LC0,uVar14);
          }
        }
        else if (*(char *)(param_1 + 0x547) == '\0') {
          uVar8 = 0;
          if (((((*(char *)(param_1 + 0x54b) == '\0') &&
                (uVar8 = 0, *(char *)(param_1 + 0x4bd) != '\0')) &&
               (uVar8 = 0, *(char *)(param_1 + 0x4be) != '\0')) &&
              ((uVar8 = (uint)*(byte *)(param_1 + 0x4bf), uVar8 != 0 &&
               ((*(uint *)(param_1 + 0x28) & 0x800) != 0)))) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: [PHYDM] Detected type %d radar signal!\n",&_LC0,&_LC0,
                   *(undefined1 *)(param_1 + 0x4ad));
          }
        }
        else {
          uVar8 = 0;
        }
      }
      else {
        uVar8 = phydm_dfs_hist_log(param_1,uVar16);
      }
      goto LAB_000dfd96;
    }
    if (((*(char *)(param_1 + 0x4aa) != '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
       (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: [PHYDM] Radar is masked : mask_hist large than thd\n",&_LC0,&_LC0);
    }
    cVar13 = *(char *)(param_1 + 0x474) + '\x01';
    *(char *)(param_1 + 0x474) = cVar13;
    if (cVar13 == '\x05') {
      uVar18 = 0;
      goto LAB_000dfe4e;
    }
    uVar18 = 0;
LAB_000dfdba:
    if (*(byte *)(param_1 + 0x477) == bVar11) goto LAB_000dfe1e;
    if (*(byte *)(param_1 + 0x493) <= bVar11) goto LAB_000dfe70;
    *(byte *)(param_1 + 0x477) = *(byte *)(param_1 + 0x493);
  }
  uVar16 = (uint)*(byte *)(param_1 + 0x48a) +
           (int)((uint)*(byte *)(param_1 + 0x477) - (uint)*(byte *)(param_1 + 0x475)) / 2 & 0xff;
  if (uVar16 < *(byte *)(param_1 + 0x488)) {
    uVar16 = (uint)*(byte *)(param_1 + 0x488);
  }
  uVar14 = (undefined1)uVar16;
  if (0x1e < uVar16) {
    uVar14 = 0x1f;
  }
  *(undefined1 *)(param_1 + 0x489) = uVar14;
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar10 = 0x1f00;
    uVar6 = 0x918;
  }
  else {
    uVar10 = 0xf0;
    uVar6 = 0xa50;
  }
  odm_set_bb_reg(param_1,uVar6,uVar10);
LAB_000dfe1e:
  if (((*(char *)(param_1 + 0x4a9) != '\0') && ((*(uint *)(param_1 + 0x28) & 0x800) != 0)) &&
     (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [PHYDM] fault_flag_det[%d], fault_flag_psd[%d], DFS_detected [%d]\n",&_LC0,
           &_LC0,uVar8,0,uVar18);
  }
  return uVar18;
}
