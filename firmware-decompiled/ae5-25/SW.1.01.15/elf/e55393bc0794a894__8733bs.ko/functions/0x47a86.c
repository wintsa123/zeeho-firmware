// 功能：实现 rtw_txpwr_lmt_add_with_nlen：设置、写入或发送数据；调用 block、warn_slowpath_null、mutex_lock_interruptible、rtw_end_of_queue_search、strlen，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c"，并访问全局量 LAB_00047be2，根据条件分支处理。
// 名称：rtw_txpwr_lmt_add_with_nlen
// 地址：0x47a86
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00047d1c) */

void rtw_txpwr_lmt_add_with_nlen
               (int param_1,int param_2,size_t param_3,int param_4,byte param_5,byte param_6,
               byte param_7,byte param_8,char param_9)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;

  uVar16 = (uint)param_5;
  uVar13 = (uint)param_6;
  uVar8 = (uint)param_7;
  uVar17 = (uint)param_8;
  uVar9 = (uint)param_9;
  if (param_3 == 0 || param_2 == 0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_rf.c",0x897);
    return;
  }
  iVar10 = *(int *)(*(int *)(param_1 + -0x570) + 0x44f0);
  mutex_lock_interruptible(param_1 + 0x424);
  piVar4 = (int *)*(int *)(param_1 + 0x43c);
  while (iVar1 = rtw_end_of_queue_search(param_1 + 0x43c,piVar4), iVar1 == 0) {
    iVar1 = *piVar4;
    sVar2 = strlen((char *)(piVar4 + 0x2be));
    if ((sVar2 == param_3) && (iVar3 = _rtw_memcmp(piVar4 + 0x2be,param_2,param_3), iVar3 == 1))
    goto LAB_00047be2;
    piVar4 = (int *)iVar1;
  }
  piVar4 = (int *)_rtw_zvmalloc(param_3 + 0xaf9);
  if (piVar4 == (int *)0x0) goto LAB_00047c40;
  _rtw_init_listhead();
  _rtw_memcpy((int)piVar4 + 0xaf8,param_2,param_3);
  iVar1 = (int)piVar4 + 0x118;
  iVar3 = 0;
  do {
    iVar5 = iVar1 + -0xe0;
    do {
      iVar11 = iVar5 + -0x38;
      do {
        *(code *)(iVar11 + 8) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 9) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 10) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 0xb) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        iVar11 = iVar11 + 4;
      } while (iVar5 != iVar11);
      iVar5 = iVar5 + 0x38;
    } while (iVar5 != iVar1);
    iVar1 = iVar1 + 0xe0;
    iVar3 = iVar3 + 0xe0;
  } while (iVar3 != 0x1c0);
  iVar3 = (int)piVar4 + 0x310;
  iVar1 = 0;
  do {
    iVar5 = iVar3 + -0x24c;
    do {
      iVar11 = iVar5 + -0xc4;
      do {
        *(code *)(iVar11 + 0x1c8) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 0x1c9) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 0x1ca) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        *(code *)(iVar11 + 0x1cb) = rtw_dm_ra_mask_wk_cmd[iVar10 + 7];
        iVar11 = iVar11 + 4;
      } while (iVar11 != iVar5);
      iVar5 = iVar5 + 0xc4;
    } while (iVar3 != iVar5);
    iVar3 = iVar3 + 0x24c;
    iVar1 = iVar1 + 0x24c;
  } while (iVar1 != 0x930);
  rtw_list_insert_tail(piVar4,param_1 + 0x43c);
  *(char *)(param_1 + 0x444) = *(char *)(param_1 + 0x444) + '\x01';
LAB_00047be2:
  if (param_4 == 0) {
    cVar7 = *(char *)((int)piVar4 + (uVar13 * 0xe + uVar16 * 0x38 + uVar17) * 4 + uVar8 + 8);
    uVar14 = (uint)cVar7;
    if ((byte)rtw_dm_ra_mask_wk_cmd[iVar10 + 7] == uVar14) {
      if ((int)uVar9 <= (int)uVar14) {
        cVar7 = param_9;
      }
    }
    else {
      if (rtw_drv_log_level != 0) {
LAB_00047ca8:
        if (uVar16 < 7) {
          pcVar6 = (&_ch_width_str)[uVar16];
        }
        else {
          pcVar6 = "CHANNEL_WIDTH_MAX";
        }
        if (uVar13 < 4) {
          pcVar15 = (&_txpwr_lmt_rs_str)[uVar13];
        }
        else {
          pcVar15 = "UNKNOWN";
        }
        if (param_4 == 0) {
          uVar12 = uVar17 + 1;
        }
        else {
          uVar12 = (uint)(byte)center_ch_5g_all[uVar17];
        }
        printk("%s%sRTW: duplicate txpwr_lmt for [%s][%s][%s][%s][%uT][%d]\n",&_LC0,&_LC0,param_2,
               *(undefined4 *)(_band_str + param_4 * 4),pcVar6,pcVar15,uVar8 + 1,uVar12);
        goto LAB_00047c8a;
      }
      if ((int)uVar9 <= (int)uVar14) {
        cVar7 = param_9;
      }
    }
LAB_00047c28:
    *(char *)((int)piVar4 + (uVar13 * 0xe + uVar16 * 0x38 + uVar17) * 4 + uVar8 + 8) = cVar7;
  }
  else {
    if (param_4 != 1) goto LAB_00047c40;
    cVar7 = *(char *)((int)piVar4 + ((uVar13 - 1) * 0x31 + uVar16 * 0x93 + uVar17) * 4 + uVar8 +
                     0x1c8);
    uVar14 = (uint)cVar7;
    if ((byte)rtw_dm_ra_mask_wk_cmd[iVar10 + 7] == uVar14) {
      if ((int)uVar9 <= (int)uVar14) {
        cVar7 = param_9;
      }
    }
    else {
      if (rtw_drv_log_level != 0) goto LAB_00047ca8;
LAB_00047c8a:
      if ((int)uVar14 <= (int)uVar9) {
        uVar9 = uVar14;
      }
      cVar7 = (char)uVar9;
      if (param_4 == 0) goto LAB_00047c28;
      if (param_4 != 1) goto LAB_00047c40;
    }
    *(char *)((int)piVar4 + ((uVar13 - 1) * 0x31 + uVar16 * 0x93 + uVar17) * 4 + uVar8 + 0x1c8) =
         cVar7;
  }
LAB_00047c40:
  mutex_unlock(param_1 + 0x424);
  return;
}
