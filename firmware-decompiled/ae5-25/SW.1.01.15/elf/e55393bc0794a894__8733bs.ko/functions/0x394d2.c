// 功能：实现 sitesurvey_cmd_hdl：处理相关业务逻辑；调用 rtw_fw_ps_state、printk、rtw_mi_update_iface_status、sitesurvey_set_offch_state、_rtw_memcpy，使用字符串 "%s%sRTW: scan without leave 32k "，并访问全局量 LAB_000396de，按多分支选择处理路径。
// 名称：sitesurvey_cmd_hdl
// 地址：0x394d2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sitesurvey_cmd_hdl(int param_1,undefined4 *param_2)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  undefined1 uVar10;
  int iVar11;
  short *psVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 local_2e;
  undefined1 local_2d;
  ushort local_2c;
  undefined1 local_29 [5];

  iVar11 = *(int *)(param_1 + 0x14);
  iVar3 = rtw_fw_ps_state();
  if (iVar3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: scan without leave 32k\n",&_LC1,&_LC1);
    }
    *(int *)(iVar11 + 0x50) = *(int *)(iVar11 + 0x50) + 1;
  }
  if (*(char *)(param_1 + 0x6f8) == '\x04') {
    *(int *)(param_1 + 0x704) = *(int *)(param_1 + 0x704) + 1;
  }
  if (*(char *)(param_1 + 0x6f8) != *(char *)(param_1 + 0x6f9)) {
    *(char *)(param_1 + 0x6f8) = *(char *)(param_1 + 0x6f9);
    rtw_mi_update_iface_status(param_1 + 0x18,0);
    sitesurvey_set_offch_state(param_1,*(undefined1 *)(param_1 + 0x6f9));
  }
  do {
    switch(*(undefined1 *)(param_1 + 0x6f8)) {
    case 0:
      iVar3 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x6fc) = 0;
      *(undefined1 *)(param_1 + 0x700) = 0;
      *(undefined4 *)(param_1 + 0x704) = 0;
      *(undefined1 *)(param_1 + 0x708) = 0;
      *(undefined1 *)(param_1 + 0x71a) = 0;
      *(undefined1 *)(param_1 + 0x71b) = 0;
      *(undefined1 *)(param_1 + 0x71f) = 0;
      *(undefined1 *)(param_1 + 0x72a) = 0;
      iVar11 = param_1 + 0x730;
      puVar13 = param_2 + 3;
      do {
        if (puVar13[-1] == 0) {
          *(undefined4 *)(iVar11 + -4) = 0;
        }
        else {
          _rtw_memcpy(iVar11,puVar13,0x20);
          *(undefined4 *)(iVar11 + -4) = puVar13[-1];
          *(char *)(param_1 + 0x72a) = *(char *)(param_1 + 0x72a) + '\x01';
        }
        iVar11 = iVar11 + 0x24;
        puVar13 = puVar13 + 9;
      } while (iVar11 != param_1 + 0x874);
      iVar11 = param_1 + 0x870;
      bVar2 = *(byte *)((int)param_2 + 5);
      cVar9 = *(char *)(param_2 + 0xbb);
      iVar8 = *(int *)(param_1 + 0x14);
      iVar7 = *(int *)(iVar8 + 0xf8);
      _rtw_memset(iVar11,0,0x198);
      if (bVar2 == 0) {
LAB_000396de:
        if (*(char *)(iVar8 + 0x680) != '\0') {
          uVar15 = 0;
          iVar16 = 0;
          iVar4 = iVar8;
          do {
            bVar2 = *(byte *)(iVar4 + 0x685);
            iVar5 = rtw_mlme_band_check(param_1,bVar2);
            if ((iVar5 != 0) && (iVar5 = rtw_mlme_ignore_chan(param_1,bVar2), iVar5 == 0)) {
              if (0x32 < uVar15) {
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: %s(%s) out_num:%u not enough\n",&_LC1,&_LC1,
                         "rtw_scan_ch_decision",*(undefined4 *)(param_1 + 0x463c),0x33);
                }
                break;
              }
              iVar5 = iVar11 + uVar15 * 8;
              *(ushort *)(iVar11 + uVar15 * 8) = (ushort)bVar2;
              if ((*(byte *)(iVar4 + 0x686) & 3) != 0) {
                *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 2;
              }
              uVar15 = uVar15 + 1;
            }
            iVar16 = iVar16 + 1;
            iVar4 = iVar4 + 0x10;
          } while (iVar16 < (int)(uint)*(byte *)(iVar8 + 0x680));
          goto LAB_00039784;
        }
        uVar15 = 0;
      }
      else {
        psVar12 = (short *)(param_2 + 0x53);
        uVar14 = 0;
        uVar15 = 0;
        do {
          sVar1 = *psVar12;
          if (((sVar1 != 0) && ((*(uint *)(psVar12 + 2) & 1) == 0)) &&
             (iVar4 = rtw_mlme_band_check(param_1,sVar1), iVar4 != 0)) {
            iVar4 = rtw_chset_search_ch(iVar8 + 0x684,sVar1);
            if (-1 < iVar4) {
              if (0x32 < uVar15) {
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: %s(%s) out_num:%u not enough\n",&_LC1,&_LC1,
                         "rtw_scan_ch_decision",*(undefined4 *)(param_1 + 0x463c),0x33);
                }
                goto LAB_00039784;
              }
              iVar16 = iVar11 + uVar15 * 8;
              _rtw_memcpy(iVar16,psVar12,8);
              if ((*(byte *)(iVar8 + iVar4 * 0x10 + 0x686) & 3) != 0) {
                *(uint *)(iVar16 + 4) = *(uint *)(iVar16 + 4) | 2;
              }
              uVar15 = uVar15 + 1;
            }
            if (0x32 < uVar15) goto LAB_00039784;
          }
          uVar14 = uVar14 + 1;
          psVar12 = psVar12 + 4;
        } while (uVar14 != bVar2);
        if (uVar15 == 0) goto LAB_000396de;
LAB_00039784:
        if ((cVar9 == '\0') && (*(char *)(iVar7 + 0x2e82) == '\0' && 6 < (int)uVar15)) {
          uVar15 = rtw_scan_sparse(param_1,iVar11,uVar15 & 0xff);
        }
      }
      *(char *)(param_1 + 0x72b) = (char)uVar15;
      iVar11 = iVar3 + 0x2a0;
      do {
        *(undefined1 *)(iVar3 + 0x68c) = 0;
        iVar3 = iVar3 + 0x10;
      } while (iVar3 != iVar11);
      *(undefined1 *)(param_1 + 0xa0f) = *(undefined1 *)((int)param_2 + 0x2eb);
      *(undefined1 *)(param_1 + 0xa0e) = *(undefined1 *)((int)param_2 + 0x2ea);
      *(undefined4 *)(param_1 + 0xa08) = param_2[0xb9];
      *(undefined2 *)(param_1 + 0xa0c) = *(undefined2 *)(param_2 + 0xba);
      *(undefined4 *)(param_1 + 0x70c) = *param_2;
      *(undefined4 *)(param_1 + 0xa08) = param_2[0xb9];
      *(undefined1 *)(param_1 + 0xa10) = *(undefined1 *)(param_2 + 0xbb);
      *(undefined1 *)(param_1 + 0x6f8) = 1;
      *(undefined1 *)(param_1 + 0x6f9) = 1;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,1);
      break;
    case 1:
      if (((*(char *)(param_1 + 0x4758) != -1) && ((*(uint *)(param_1 + 0x18) & 8) != 0)) &&
         ((*(uint *)(param_1 + 0x18) & 1) == 0)) {
        rtw_hal_set_hw_macaddr(param_1,param_1 + 0x4758);
        get_random_bytes(&local_2c,2);
        *(ushort *)(param_1 + 0x475e) = local_2c & 0xfff;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s pno_scan_seq_num %d\n",&_LC1,&_LC1,"sitesurvey_cmd_hdl",
                 local_2c & 0xfff);
        }
      }
      if (*(short *)(param_1 + 0x718) != -1) {
        rtw_rx_ampdu_apply(param_1);
      }
      rtw_hal_set_hwreg(param_1,0x36,0);
      rtw_hal_macid_sleep_all_used(param_1);
      iVar3 = rtw_ps_annc(param_1,1);
      if (iVar3 != 0) {
        *(undefined1 *)(param_1 + 0x6f8) = 2;
        *(undefined1 *)(param_1 + 0x6f9) = 2;
        rtw_mi_update_iface_status(param_1 + 0x18,0);
        sitesurvey_set_offch_state(param_1,2);
        *(undefined1 *)(param_1 + 0x6f9) = 3;
        mod_timer(param_1 + 0xed4,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x6f8) = 3;
      *(undefined1 *)(param_1 + 0x6f9) = 3;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,3);
      break;
    default:
      return 0;
    case 3:
      rtw_phydm_ability_ops(param_1,3,0);
      sitesurvey_set_igi(param_1);
      rtw_phydm_ability_ops(param_1,0);
      iVar3 = rtw_odm_adaptivity_needed(param_1);
      if (iVar3 != 0) {
        rtw_phydm_ability_ops(param_1,1,0x2000);
      }
      sitesurvey_set_msr(param_1,1);
      local_29[0] = 1;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      *(undefined1 *)(param_1 + 0x6f8) = 4;
      *(undefined1 *)(param_1 + 0x6f9) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      break;
    case 4:
      iVar3 = *(int *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0xf18) == '\x01') {
        if (*(int *)(param_1 + 0x437c) == 0) {
          *(uint *)(param_1 + 0x704) = (uint)*(byte *)(param_1 + 0x72b);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s idx:%d\n",&_LC1,&_LC1,"scan_abort_hdl",
                   (uint)*(byte *)(param_1 + 0x72b));
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x43d4) = 4;
          *(undefined4 *)(param_1 + 0x704) = 3;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s idx:%d, cnt:%u\n",&_LC1,&_LC1,"scan_abort_hdl",3,4);
          }
        }
      }
      if (*(char *)(param_1 + 0x4364) == '\0') {
        if (*(char *)(param_1 + 0x436a) != '\0') {
          cVar9 = *(char *)(param_1 + *(int *)(param_1 + 0x704) + 0x436b);
          goto LAB_00039a82;
        }
        if (1 < *(byte *)(param_1 + 0x43d4)) {
          cVar9 = *(char *)(param_1 + *(int *)(param_1 + 0x704) + 0x438c);
          rtw_chset_search_ch(iVar3 + 0x684,cVar9);
          goto LAB_00039a82;
        }
        iVar11 = rtw_scan_backop_decision(param_1);
        if ((iVar11 == 0) || (*(byte *)(param_1 + 0x71f) < *(byte *)(param_1 + 0x720))) {
          iVar7 = *(int *)(param_1 + 0x704);
          if ((iVar7 != 0) &&
             ((*(char *)(param_1 + 0x708) == '\0' && (*(char *)(param_1 + 0x72a) != '\0')))) {
            iVar8 = param_1 + iVar7 * 8;
            if ((*(uint *)(iVar8 + 0x86c) & 2) != 0) {
              iVar8 = rtw_chset_search_ch(iVar3 + 0x684,*(undefined2 *)(iVar8 + 0x868));
              if ((iVar8 != -1) && (*(char *)(iVar3 + iVar8 * 0x10 + 0x68c) != '\0')) {
                *(int *)(param_1 + 0x704) = iVar7 + -1;
                *(undefined1 *)(param_1 + 0x708) = 1;
              }
              goto LAB_00039b3c;
            }
          }
          *(undefined1 *)(param_1 + 0x708) = 0;
        }
LAB_00039b3c:
        if (((int)(uint)*(byte *)(param_1 + 0x72b) <= *(int *)(param_1 + 0x704)) ||
           (cVar9 = *(char *)(param_1 + *(int *)(param_1 + 0x704) * 8 + 0x870), cVar9 == '\0'))
        goto LAB_00039a88;
        if (iVar11 == 0) goto LAB_00039baa;
        if (*(byte *)(param_1 + 0x71f) < *(byte *)(param_1 + 0x720)) {
          *(byte *)(param_1 + 0x71f) = *(byte *)(param_1 + 0x71f) + 1;
          goto LAB_00039baa;
        }
        *(char *)(param_1 + 0x71e) = (char)iVar11;
        if (rtw_drv_log_level < 4) {
          uVar10 = 5;
        }
        else {
          printk("%s%sRTW: assign_scan_backop_flags:0x%02x\n",&_LC1,&_LC1,iVar11);
          uVar10 = 5;
        }
      }
      else {
        cVar9 = *(char *)(param_1 + *(int *)(param_1 + 0x704) + 0x4365);
LAB_00039a82:
        if (cVar9 != '\0') {
LAB_00039baa:
          site_survey(param_1,cVar9);
          mod_timer(param_1 + 0xed4,jiffies + ((uint)*(ushort *)(param_1 + 0x710) * 100) / 1000,
                    (uint)*(ushort *)(param_1 + 0x710) * 0x6666666c);
          return 0;
        }
LAB_00039a88:
        if ((byte)(*(char *)(param_1 + 0x43d4) - 1U) < 3) {
          if (*(char *)(param_1 + 0x4364) == '\0') {
            if (*(char *)(param_1 + 0x436a) == '\0') {
              uVar10 = 10;
            }
            else {
              uVar10 = 0xc;
            }
          }
          else {
            uVar10 = 0xc;
          }
        }
        else {
          uVar10 = 0xc;
        }
      }
      *(undefined1 *)(param_1 + 0x71f) = 0;
      *(undefined1 *)(param_1 + 0x6f8) = uVar10;
      *(undefined1 *)(param_1 + 0x6f9) = uVar10;
      rtw_mi_update_iface_status(param_1 + 0x18);
      sitesurvey_set_offch_state(param_1,uVar10);
      break;
    case 5:
      iVar3 = rtw_mi_get_ch_setting_union(param_1,&local_2e,&local_2d,&local_2c);
      if (iVar3 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_mlme_ext.c",0x3cc1);
        local_2e = *(undefined1 *)(param_1 + 0x6c8);
        local_2d = *(undefined1 *)(param_1 + 0x6c9);
        local_2c = CONCAT11(local_2c._1_1_,*(undefined1 *)(param_1 + 0x6ca));
      }
      set_channel_bwmode(param_1,local_2e,(undefined1)local_2c,local_2d);
      sitesurvey_set_msr(param_1,0);
      local_29[0] = 0;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      if ((*(byte *)(param_1 + 0x71e) & 0x10) != 0) {
        sitesurvey_set_igi(param_1);
        rtw_hal_macid_wakeup_all_used(param_1);
        rtw_ps_annc(param_1,0);
      }
      *(undefined1 *)(param_1 + 0x6f8) = 6;
      *(undefined1 *)(param_1 + 0x6f9) = 6;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,6);
      uVar6 = _rtw_get_current_time();
      *(undefined4 *)(param_1 + 0x724) = uVar6;
      if ((*(byte *)(param_1 + 0x71e) & 0x20) != 0) {
        rtw_mi_os_xmit_schedule(param_1);
      }
      break;
    case 6:
      iVar3 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x724));
      if ((iVar3 < (int)(uint)*(ushort *)(param_1 + 0x728)) && (*(char *)(param_1 + 0xf18) == '\0'))
      {
        mod_timer(param_1 + 0xed4,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x6f8) = 7;
      *(undefined1 *)(param_1 + 0x6f9) = 7;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,7);
      break;
    case 7:
      rtw_hal_set_hwreg(param_1,0x36,0);
      rtw_hal_macid_sleep_all_used(param_1);
      if (((*(byte *)(param_1 + 0x71e) & 0x10) != 0) && (iVar3 = rtw_ps_annc(param_1,1), iVar3 != 0)
         ) {
        *(undefined1 *)(param_1 + 0x6f8) = 2;
        *(undefined1 *)(param_1 + 0x6f9) = 2;
        rtw_mi_update_iface_status(param_1 + 0x18,0);
        sitesurvey_set_offch_state(param_1,2);
        *(undefined1 *)(param_1 + 0x6f9) = 8;
        mod_timer(param_1 + 0xed4,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x6f8) = 8;
      *(undefined1 *)(param_1 + 0x6f9) = 8;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,8);
      break;
    case 8:
      if ((*(byte *)(param_1 + 0x71e) & 0x10) != 0) {
        sitesurvey_set_igi(param_1);
      }
      sitesurvey_set_msr(param_1,1);
      local_29[0] = 1;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      *(undefined1 *)(param_1 + 0x6f8) = 4;
      *(undefined1 *)(param_1 + 0x6f9) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      break;
    case 10:
      set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x4390),0);
      if (*(int *)(param_1 + 0x437c) != 4) {
        *(undefined4 *)(param_1 + 0x437c) = 4;
      }
      rtw_phydm_ability_ops(param_1,4,0);
      sitesurvey_set_igi(param_1);
      *(undefined1 *)(param_1 + 0x6f8) = 0xb;
      *(undefined1 *)(param_1 + 0x6f9) = 0xb;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,0xb);
      mod_timer(param_1 + 0x4094,jiffies + ((uint)*(byte *)(param_1 + 0x4392) * 10000) / 1000,
                (uint)*(byte *)(param_1 + 0x4392) * 0x230);
      return 0;
    case 0xb:
      *(undefined1 *)(param_1 + 0x6f8) = 4;
      *(undefined1 *)(param_1 + 0x6f9) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      *(undefined4 *)(param_1 + 0x704) = 0;
      break;
    case 0xc:
      rtw_hal_set_hw_macaddr(param_1,param_1 + 0x4760);
      if (((*(int *)(param_1 + 0x437c) - 3U & 0xfffffffd) == 0) &&
         (*(int *)(param_1 + 0x437c) != *(int *)(param_1 + 0x4378))) {
        *(int *)(param_1 + 0x437c) = *(int *)(param_1 + 0x4378);
      }
      *(undefined1 *)(param_1 + 0x43d4) = 0;
      survey_done_set_ch_bw(param_1);
      sitesurvey_set_msr(param_1,0);
      local_29[0] = 0;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      rtw_phydm_ability_ops(param_1,4,0);
      sitesurvey_set_igi(param_1);
      rtw_hal_macid_wakeup_all_used(param_1);
      rtw_ps_annc(param_1,0);
      rtw_rx_ampdu_apply(param_1);
      *(undefined1 *)(param_1 + 0x6f8) = 0;
      *(undefined1 *)(param_1 + 0x6f9) = 0;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,0);
      report_surveydone_event(param_1,*(undefined1 *)(param_1 + 0xa10));
      issue_action_BSSCoexistPacket(param_1);
      issue_action_BSSCoexistPacket(param_1);
      issue_action_BSSCoexistPacket(param_1);
      return 0;
    }
  } while( true );
}
