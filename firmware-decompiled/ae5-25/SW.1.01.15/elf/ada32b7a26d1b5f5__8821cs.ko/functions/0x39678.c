// 功能：实现 sitesurvey_cmd_hdl：处理相关业务逻辑；调用 rtw_mi_update_iface_status、sitesurvey_set_offch_state、_rtw_memcpy、_rtw_memset、rtw_mlme_band_check，使用字符串 "%s%sRTW: %s(%s) out_num:%u not enough "，并访问全局量 LAB_0003984e，按多分支选择处理路径。
// 名称：sitesurvey_cmd_hdl
// 地址：0x39678
// 组件：8821cs.ko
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
  int iVar9;
  char cVar10;
  undefined1 uVar11;
  short *psVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  undefined1 local_2e;
  undefined1 local_2d;
  ushort local_2c;
  undefined1 local_29 [5];

  if (*(char *)(param_1 + 0x740) == '\x04') {
    *(int *)(param_1 + 0x74c) = *(int *)(param_1 + 0x74c) + 1;
  }
  if (*(char *)(param_1 + 0x740) != *(char *)(param_1 + 0x741)) {
    *(char *)(param_1 + 0x740) = *(char *)(param_1 + 0x741);
    rtw_mi_update_iface_status(param_1 + 0x18,0);
    sitesurvey_set_offch_state(param_1,*(undefined1 *)(param_1 + 0x741));
  }
  do {
    switch(*(undefined1 *)(param_1 + 0x740)) {
    case 0:
      iVar7 = *(int *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x744) = 0;
      *(undefined1 *)(param_1 + 0x748) = 0;
      *(undefined4 *)(param_1 + 0x74c) = 0;
      *(undefined1 *)(param_1 + 0x750) = 0;
      *(undefined1 *)(param_1 + 0x762) = 0;
      *(undefined1 *)(param_1 + 0x763) = 0;
      *(undefined1 *)(param_1 + 0x767) = 0;
      *(undefined1 *)(param_1 + 0x772) = 0;
      iVar5 = param_1 + 0x778;
      puVar13 = param_2 + 3;
      do {
        if (puVar13[-1] == 0) {
          *(undefined4 *)(iVar5 + -4) = 0;
        }
        else {
          _rtw_memcpy(iVar5,puVar13,0x20);
          *(undefined4 *)(iVar5 + -4) = puVar13[-1];
          *(char *)(param_1 + 0x772) = *(char *)(param_1 + 0x772) + '\x01';
        }
        iVar5 = iVar5 + 0x24;
        puVar13 = puVar13 + 9;
      } while (iVar5 != param_1 + 0x8bc);
      iVar5 = param_1 + 0x8b8;
      bVar2 = *(byte *)((int)param_2 + 5);
      cVar10 = *(char *)(param_2 + 0xbb);
      iVar9 = *(int *)(param_1 + 0x14);
      iVar8 = *(int *)(iVar9 + 0x104);
      _rtw_memset(iVar5,0,0x198);
      if (bVar2 == 0) {
LAB_0003984e:
        if (*(char *)(iVar9 + 0x689) != '\0') {
          uVar15 = 0;
          iVar16 = 0;
          iVar3 = iVar9;
          do {
            bVar2 = *(byte *)(iVar3 + 0x68d);
            iVar4 = rtw_mlme_band_check(param_1,bVar2);
            if ((iVar4 != 0) && (iVar4 = rtw_mlme_ignore_chan(param_1,bVar2), iVar4 == 0)) {
              if (0x32 < uVar15) {
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: %s(%s) out_num:%u not enough\n",&_LC1,&_LC1,
                         "rtw_scan_ch_decision",*(undefined4 *)(param_1 + 0x46a4),0x33);
                }
                break;
              }
              iVar4 = iVar5 + uVar15 * 8;
              *(ushort *)(iVar5 + uVar15 * 8) = (ushort)bVar2;
              if ((*(byte *)(iVar3 + 0x68e) & 3) != 0) {
                *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 2;
              }
              uVar15 = uVar15 + 1;
            }
            iVar16 = iVar16 + 1;
            iVar3 = iVar3 + 0x10;
          } while (iVar16 < (int)(uint)*(byte *)(iVar9 + 0x689));
          goto LAB_000398f4;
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
             (iVar3 = rtw_mlme_band_check(param_1,sVar1), iVar3 != 0)) {
            iVar3 = rtw_chset_search_ch(iVar9 + 0x68c,sVar1);
            if (-1 < iVar3) {
              if (0x32 < uVar15) {
                if (rtw_drv_log_level != 0) {
                  printk("%s%sRTW: %s(%s) out_num:%u not enough\n",&_LC1,&_LC1,
                         "rtw_scan_ch_decision",*(undefined4 *)(param_1 + 0x46a4),0x33);
                }
                goto LAB_000398f4;
              }
              iVar16 = iVar5 + uVar15 * 8;
              _rtw_memcpy(iVar16,psVar12,8);
              if ((*(byte *)(iVar9 + iVar3 * 0x10 + 0x68e) & 3) != 0) {
                *(uint *)(iVar16 + 4) = *(uint *)(iVar16 + 4) | 2;
              }
              uVar15 = uVar15 + 1;
            }
            if (0x32 < uVar15) goto LAB_000398f4;
          }
          uVar14 = uVar14 + 1;
          psVar12 = psVar12 + 4;
        } while (uVar14 != bVar2);
        if (uVar15 == 0) goto LAB_0003984e;
LAB_000398f4:
        if ((cVar10 == '\0') && (*(char *)(iVar8 + 0x2edb) == '\0' && 6 < (int)uVar15)) {
          uVar15 = rtw_scan_sparse(param_1,iVar5,uVar15 & 0xff);
        }
      }
      *(char *)(param_1 + 0x773) = (char)uVar15;
      iVar5 = iVar7 + 0x2a0;
      do {
        *(undefined1 *)(iVar7 + 0x694) = 0;
        iVar7 = iVar7 + 0x10;
      } while (iVar7 != iVar5);
      *(undefined1 *)(param_1 + 0xa57) = *(undefined1 *)((int)param_2 + 0x2eb);
      *(undefined1 *)(param_1 + 0xa56) = *(undefined1 *)((int)param_2 + 0x2ea);
      *(undefined4 *)(param_1 + 0xa50) = param_2[0xb9];
      *(undefined2 *)(param_1 + 0xa54) = *(undefined2 *)(param_2 + 0xba);
      *(undefined4 *)(param_1 + 0x754) = *param_2;
      *(undefined4 *)(param_1 + 0xa50) = param_2[0xb9];
      *(undefined1 *)(param_1 + 0xa58) = *(undefined1 *)(param_2 + 0xbb);
      *(undefined1 *)(param_1 + 0x740) = 1;
      *(undefined1 *)(param_1 + 0x741) = 1;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,1);
      break;
    case 1:
      if (((*(char *)(param_1 + 0x47c0) != -1) && ((*(uint *)(param_1 + 0x18) & 8) != 0)) &&
         ((*(uint *)(param_1 + 0x18) & 1) == 0)) {
        rtw_hal_set_hw_macaddr(param_1,param_1 + 0x47c0);
        get_random_bytes(&local_2c,2);
        *(ushort *)(param_1 + 0x47c6) = local_2c & 0xfff;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s pno_scan_seq_num %d\n",&_LC1,&_LC1,"sitesurvey_cmd_hdl",
                 local_2c & 0xfff);
        }
      }
      if (*(short *)(param_1 + 0x760) != -1) {
        rtw_rx_ampdu_apply(param_1);
      }
      rtw_hal_set_hwreg(param_1,0x35,0);
      rtw_hal_macid_sleep_all_used(param_1);
      iVar7 = rtw_ps_annc(param_1,1);
      if (iVar7 != 0) {
        *(undefined1 *)(param_1 + 0x740) = 2;
        *(undefined1 *)(param_1 + 0x741) = 2;
        rtw_mi_update_iface_status(param_1 + 0x18,0);
        sitesurvey_set_offch_state(param_1,2);
        *(undefined1 *)(param_1 + 0x741) = 3;
        mod_timer(param_1 + 0xf1c,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x740) = 3;
      *(undefined1 *)(param_1 + 0x741) = 3;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,3);
      break;
    default:
      return 0;
    case 3:
      rtw_phydm_ability_ops(param_1,3,0);
      sitesurvey_set_igi(param_1);
      rtw_phydm_ability_ops(param_1,0);
      iVar7 = rtw_odm_adaptivity_needed(param_1);
      if (iVar7 != 0) {
        rtw_phydm_ability_ops(param_1,1,0x2000);
      }
      iVar7 = ATOMIC_READ(*(int *)(param_1 + 0x4558) + 0x60);
      if (iVar7 == 1) {
        rtw_phydm_ability_ops(param_1,1,0x8000);
      }
      sitesurvey_set_msr(param_1,1);
      local_29[0] = 1;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      *(undefined1 *)(param_1 + 0x740) = 4;
      *(undefined1 *)(param_1 + 0x741) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      break;
    case 4:
      iVar7 = ATOMIC_READ(*(int *)(param_1 + 0x4558) + 0x60);
      if (iVar7 == 1) {
        rtw_acs_get_rst(param_1);
      }
      iVar7 = *(int *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0xf60) == '\x01') {
        if (*(int *)(param_1 + 0x43e4) == 0) {
          *(uint *)(param_1 + 0x74c) = (uint)*(byte *)(param_1 + 0x773);
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s idx:%d\n",&_LC1,&_LC1,"scan_abort_hdl",
                   (uint)*(byte *)(param_1 + 0x773));
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x443c) = 4;
          *(undefined4 *)(param_1 + 0x74c) = 3;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s idx:%d, cnt:%u\n",&_LC1,&_LC1,"scan_abort_hdl",3,4);
          }
        }
      }
      if (*(char *)(param_1 + 0x43cc) == '\0') {
        if (*(char *)(param_1 + 0x43d2) != '\0') {
          cVar10 = *(char *)(param_1 + *(int *)(param_1 + 0x74c) + 0x43d3);
          goto LAB_00039c2c;
        }
        if (1 < *(byte *)(param_1 + 0x443c)) {
          cVar10 = *(char *)(param_1 + *(int *)(param_1 + 0x74c) + 0x43f4);
          rtw_chset_search_ch(iVar7 + 0x68c,cVar10);
          goto LAB_00039c2c;
        }
        iVar5 = rtw_scan_backop_decision(param_1);
        if ((iVar5 == 0) || (*(byte *)(param_1 + 0x767) < *(byte *)(param_1 + 0x768))) {
          iVar8 = *(int *)(param_1 + 0x74c);
          if ((iVar8 != 0) &&
             ((*(char *)(param_1 + 0x750) == '\0' && (*(char *)(param_1 + 0x772) != '\0')))) {
            iVar9 = param_1 + iVar8 * 8;
            if ((*(uint *)(iVar9 + 0x8b4) & 2) != 0) {
              iVar9 = rtw_chset_search_ch(iVar7 + 0x68c,*(undefined2 *)(iVar9 + 0x8b0));
              if ((iVar9 != -1) && (*(char *)(iVar7 + iVar9 * 0x10 + 0x694) != '\0')) {
                *(int *)(param_1 + 0x74c) = iVar8 + -1;
                *(undefined1 *)(param_1 + 0x750) = 1;
              }
              goto LAB_00039ce6;
            }
          }
          *(undefined1 *)(param_1 + 0x750) = 0;
        }
LAB_00039ce6:
        if (((int)(uint)*(byte *)(param_1 + 0x773) <= *(int *)(param_1 + 0x74c)) ||
           (cVar10 = *(char *)(param_1 + *(int *)(param_1 + 0x74c) * 8 + 0x8b8), cVar10 == '\0'))
        goto LAB_00039c32;
        if (iVar5 == 0) goto LAB_00039d54;
        if (*(byte *)(param_1 + 0x767) < *(byte *)(param_1 + 0x768)) {
          *(byte *)(param_1 + 0x767) = *(byte *)(param_1 + 0x767) + 1;
          goto LAB_00039d54;
        }
        *(char *)(param_1 + 0x766) = (char)iVar5;
        if (rtw_drv_log_level < 4) {
          uVar11 = 5;
        }
        else {
          printk("%s%sRTW: assign_scan_backop_flags:0x%02x\n",&_LC1,&_LC1,iVar5);
          uVar11 = 5;
        }
      }
      else {
        cVar10 = *(char *)(param_1 + *(int *)(param_1 + 0x74c) + 0x43cd);
LAB_00039c2c:
        if (cVar10 != '\0') {
LAB_00039d54:
          site_survey(param_1,cVar10);
          uVar15 = (uint)*(ushort *)(param_1 + 0x758);
          iVar7 = ATOMIC_READ(*(int *)(param_1 + 0x4558) + 0x60);
          if (iVar7 == 1) {
            if (param_2[0xb9] == 0) {
              rtw_acs_trigger(param_1,uVar15,cVar10,0);
            }
            else {
              rtw_acs_trigger(param_1,uVar15,cVar10,1);
            }
          }
          mod_timer(param_1 + 0xf1c,jiffies + (uVar15 * 100) / 1000,uVar15 * 0x6666666c);
          return 0;
        }
LAB_00039c32:
        if ((byte)(*(char *)(param_1 + 0x443c) - 1U) < 3) {
          if (*(char *)(param_1 + 0x43cc) == '\0') {
            if (*(char *)(param_1 + 0x43d2) == '\0') {
              uVar11 = 10;
            }
            else {
              uVar11 = 0xc;
            }
          }
          else {
            uVar11 = 0xc;
          }
        }
        else {
          uVar11 = 0xc;
        }
      }
      *(undefined1 *)(param_1 + 0x767) = 0;
      *(undefined1 *)(param_1 + 0x740) = uVar11;
      *(undefined1 *)(param_1 + 0x741) = uVar11;
      rtw_mi_update_iface_status(param_1 + 0x18);
      sitesurvey_set_offch_state(param_1,uVar11);
      break;
    case 5:
      iVar7 = rtw_mi_get_ch_setting_union(param_1,&local_2e,&local_2d,&local_2c);
      if (iVar7 == 0) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_mlme_ext.c",0x3c8f);
        local_2e = *(undefined1 *)(param_1 + 0x710);
        local_2d = *(undefined1 *)(param_1 + 0x711);
        local_2c = CONCAT11(local_2c._1_1_,*(undefined1 *)(param_1 + 0x712));
      }
      set_channel_bwmode(param_1,local_2e,(undefined1)local_2c,local_2d);
      sitesurvey_set_msr(param_1,0);
      local_29[0] = 0;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      if ((*(byte *)(param_1 + 0x766) & 0x10) != 0) {
        sitesurvey_set_igi(param_1);
        rtw_hal_macid_wakeup_all_used(param_1);
        rtw_ps_annc(param_1,0);
      }
      *(undefined1 *)(param_1 + 0x740) = 6;
      *(undefined1 *)(param_1 + 0x741) = 6;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,6);
      uVar6 = _rtw_get_current_time();
      *(undefined4 *)(param_1 + 0x76c) = uVar6;
      if ((*(byte *)(param_1 + 0x766) & 0x20) != 0) {
        rtw_mi_os_xmit_schedule(param_1);
      }
      break;
    case 6:
      iVar7 = _rtw_get_passing_time_ms(*(undefined4 *)(param_1 + 0x76c));
      if ((iVar7 < (int)(uint)*(ushort *)(param_1 + 0x770)) && (*(char *)(param_1 + 0xf60) == '\0'))
      {
        mod_timer(param_1 + 0xf1c,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x740) = 7;
      *(undefined1 *)(param_1 + 0x741) = 7;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,7);
      break;
    case 7:
      rtw_hal_set_hwreg(param_1,0x35,0);
      rtw_hal_macid_sleep_all_used(param_1);
      if (((*(byte *)(param_1 + 0x766) & 0x10) != 0) && (iVar7 = rtw_ps_annc(param_1,1), iVar7 != 0)
         ) {
        *(undefined1 *)(param_1 + 0x740) = 2;
        *(undefined1 *)(param_1 + 0x741) = 2;
        rtw_mi_update_iface_status(param_1 + 0x18,0);
        sitesurvey_set_offch_state(param_1,2);
        *(undefined1 *)(param_1 + 0x741) = 8;
        mod_timer(param_1 + 0xf1c,jiffies + 5);
        return 0;
      }
      *(undefined1 *)(param_1 + 0x740) = 8;
      *(undefined1 *)(param_1 + 0x741) = 8;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,8);
      break;
    case 8:
      if ((*(byte *)(param_1 + 0x766) & 0x10) != 0) {
        sitesurvey_set_igi(param_1);
      }
      sitesurvey_set_msr(param_1,1);
      local_29[0] = 1;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      *(undefined1 *)(param_1 + 0x740) = 4;
      *(undefined1 *)(param_1 + 0x741) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      break;
    case 10:
      set_channel_bwmode(param_1,*(undefined1 *)(param_1 + 0x43f8),0);
      if (*(int *)(param_1 + 0x43e4) != 4) {
        *(undefined4 *)(param_1 + 0x43e4) = 4;
      }
      rtw_phydm_ability_ops(param_1,4,0);
      sitesurvey_set_igi(param_1);
      *(undefined1 *)(param_1 + 0x740) = 0xb;
      *(undefined1 *)(param_1 + 0x741) = 0xb;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,0xb);
      mod_timer(param_1 + 0x40fc,jiffies + ((uint)*(byte *)(param_1 + 0x43fa) * 10000) / 1000,
                (uint)*(byte *)(param_1 + 0x43fa) * 0x230);
      return 0;
    case 0xb:
      *(undefined1 *)(param_1 + 0x740) = 4;
      *(undefined1 *)(param_1 + 0x741) = 4;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,4);
      *(undefined4 *)(param_1 + 0x74c) = 0;
      break;
    case 0xc:
      rtw_hal_set_hw_macaddr(param_1,param_1 + 0x47c8);
      if (((*(int *)(param_1 + 0x43e4) - 3U & 0xfffffffd) == 0) &&
         (*(int *)(param_1 + 0x43e4) != *(int *)(param_1 + 0x43e0))) {
        *(int *)(param_1 + 0x43e4) = *(int *)(param_1 + 0x43e0);
      }
      *(undefined1 *)(param_1 + 0x443c) = 0;
      survey_done_set_ch_bw(param_1);
      sitesurvey_set_msr(param_1,0);
      local_29[0] = 0;
      rtw_hal_set_hwreg(param_1,0xc,local_29);
      rtw_phydm_ability_ops(param_1,4,0);
      sitesurvey_set_igi(param_1);
      rtw_hal_macid_wakeup_all_used(param_1);
      rtw_ps_annc(param_1,0);
      rtw_rx_ampdu_apply(param_1);
      *(undefined1 *)(param_1 + 0x740) = 0;
      *(undefined1 *)(param_1 + 0x741) = 0;
      rtw_mi_update_iface_status(param_1 + 0x18,0);
      sitesurvey_set_offch_state(param_1,0);
      report_surveydone_event(param_1,*(undefined1 *)(param_1 + 0xa58));
      iVar7 = ATOMIC_READ(*(int *)(param_1 + 0x4558) + 0x60);
      if (iVar7 == 1) {
        rtw_acs_select_best_chan(param_1);
      }
      issue_action_BSSCoexistPacket(param_1);
      issue_action_BSSCoexistPacket(param_1);
      issue_action_BSSCoexistPacket(param_1);
      return 0;
    }
  } while( true );
}
