// 功能：实现 cfg80211_rtw_mgmt_tx：处理相关业务逻辑；调用 _rtw_get_current_time、ieee80211_frequency_to_channel、_rtw_time_after、_rtw_rfctl_overlap_radar_detect_ch、cfg80211_mgmt_tx_status，使用字符串 "%s%sRTW: RTW_Tx:tx_ch=%d, no_cck=%u, da=%02x:…"，并访问全局量 LAB_0007bf58，根据条件分支处理。
// 名称：cfg80211_rtw_mgmt_tx
// 地址：0x7bb90
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_mgmt_tx(undefined4 param_1,int param_2,int *param_3,uint *param_4)

{
  ushort uVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ushort *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ushort *local_4c;
  undefined *local_48;
  uint local_40;
  int local_34;
  byte local_2a;
  char local_29 [5];

  iVar12 = *param_3;
  puVar9 = (ushort *)param_3[3];
  uVar11 = param_3[4];
  local_4c = (ushort *)(uint)*(byte *)(param_3 + 5);
  uVar4 = _rtw_get_current_time();
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar5 = 0xffffffea;
  }
  else {
    iVar8 = *(int *)(*(int *)(param_2 + 0x10) + 0x480);
    if (iVar12 == 0) {
      uVar5 = 0xffffffea;
    }
    else {
      iVar14 = *(int *)(iVar8 + 0x14);
      uVar3 = ieee80211_frequency_to_channel(*(undefined2 *)(iVar12 + 4));
      iVar12 = *(int *)(iVar14 + 0xb04);
      if (iVar12 != 0) {
        uVar5 = _rtw_get_current_time();
        iVar12 = _rtw_time_after(iVar12,uVar5);
        if ((iVar12 != 0) &&
           (iVar12 = _rtw_rfctl_overlap_radar_detect_ch(iVar14 + 0x670,uVar3,0), iVar12 != 0)) {
          return 0xffffffea;
        }
      }
      uVar7 = *(undefined4 *)(iVar8 + 0x14);
      uVar1 = *(ushort *)(iVar8 + 0x47b2);
      *(ushort *)(iVar8 + 0x47b2) = uVar1 + 1;
      *param_4 = (uint)uVar1;
      param_4[1] = 0;
      uVar18 = 0x24000c0;
      uVar16 = 1;
      puVar15 = puVar9;
      uVar13 = uVar11;
      cfg80211_mgmt_tx_status(param_2);
      if ((*puVar9 & 0xf0) == 0x50) {
        local_34 = -1;
        bVar2 = false;
        local_40 = 0;
        iVar12 = 0;
        uVar13 = 8;
        local_48 = (undefined *)0x0;
      }
      else if ((*puVar9 & 0xf0) == 0xb0) {
        if (3 < rtw_drv_log_level) {
          uVar18 = (uint)(byte)puVar9[3];
          uVar16 = (uint)*(byte *)((int)puVar9 + 5);
          uVar13 = (uint)(byte)puVar9[2];
          puVar15 = local_4c;
          printk("%s%sRTW: RTW_Tx:tx_ch=%d, no_cck=%u, da=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,
                 &_LC1,uVar3,local_4c,uVar13,uVar16,uVar18,*(undefined1 *)((int)puVar9 + 7),
                 (char)puVar9[4],*(undefined1 *)((int)puVar9 + 9));
        }
        iVar12 = rtw_sae_preprocess(iVar8,puVar9,uVar11,1);
        if (iVar12 == 2) {
          return 0;
        }
        if (iVar12 == 0) {
          if (rtw_drv_log_level < 4) {
            local_34 = -1;
            bVar2 = false;
            local_40 = 0;
            iVar12 = 0;
            uVar13 = 1;
            local_48 = (undefined *)0x1;
          }
          else {
            printk("%s%sRTW: RTW_Tx:AUTH\n",&_LC1,&_LC1,rtw_drv_log_level,puVar15,uVar13,uVar16,
                   uVar18);
            local_34 = -1;
            bVar2 = false;
            local_40 = 0;
            iVar12 = 0;
            uVar13 = 1;
            local_48 = (undefined *)0x1;
          }
        }
        else {
          local_34 = -1;
          bVar2 = false;
          local_40 = 0;
          iVar12 = 0;
          uVar13 = 1;
          local_48 = (undefined *)0x1;
        }
      }
      else {
        iVar12 = rtw_action_frame_parse
                           (puVar9,uVar11,local_29,&local_2a,puVar15,uVar13,uVar16,uVar18);
        if (iVar12 == 0) {
          if (rtw_drv_log_level < 4) {
            return 0;
          }
          printk("%s%sRTW: %s(%s) frame_control:0x%02x\n",&_LC1,&_LC1,"cfg80211_rtw_mgmt_tx",
                 *(undefined4 *)(iVar8 + 0x46a4),*puVar9);
          return 0;
        }
        if (3 < rtw_drv_log_level) {
          uVar18 = (uint)(byte)puVar9[3];
          uVar16 = (uint)*(byte *)((int)puVar9 + 5);
          uVar13 = (uint)(byte)puVar9[2];
          puVar15 = local_4c;
          printk("%s%sRTW: RTW_Tx:tx_ch=%d, no_cck=%u, da=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,
                 &_LC1,uVar3,local_4c,uVar13,uVar16,uVar18,*(undefined1 *)((int)puVar9 + 7),
                 (char)puVar9[4],*(undefined1 *)((int)puVar9 + 9));
        }
        local_34 = rtw_p2p_check_frames(iVar8,puVar9,uVar11,1);
        if (local_34 < 0) {
          if (local_29[0] == '\x04') {
            if (3 < rtw_drv_log_level) {
              uVar5 = action_public_str(local_2a);
              printk("%s%sRTW: RTW_Tx:%s\n",&_LC1,&_LC1,uVar5,puVar15,uVar13,uVar16,uVar18);
            }
            if (local_2a - 10 < 2) {
              bVar2 = false;
              local_40 = 500;
              iVar12 = 0x32;
              uVar13 = 8;
              local_48 = (undefined *)0x1;
            }
            else {
              bVar2 = false;
              local_40 = 0;
              iVar12 = 0;
              uVar13 = 8;
              local_48 = (undefined *)0x1;
            }
          }
          else if (rtw_drv_log_level < 4) {
            bVar2 = false;
            local_40 = 0;
            iVar12 = 0;
            uVar13 = 8;
            local_48 = (undefined *)0x1;
          }
          else {
            printk("%s%sRTW: RTW_Tx:category(%u), action(%u)\n",&_LC1,&_LC1,local_29[0],local_2a,
                   uVar13,uVar16,uVar18);
            bVar2 = false;
            local_40 = 0;
            iVar12 = 0;
            uVar13 = 8;
            local_48 = (undefined *)0x1;
          }
        }
        else {
          bVar2 = true;
          local_40 = 0;
          iVar12 = 0;
          uVar13 = 8;
          local_48 = (undefined *)0x1;
          local_4c = (ushort *)0x1;
        }
      }
      rtw_ps_deny(iVar8,6);
      iVar14 = _rtw_pwr_wakeup(iVar8,2000,"cfg80211_rtw_mgmt_tx");
      uVar5 = 0xfffffff2;
      if (iVar14 != 0) {
        uVar16 = 0;
        while( true ) {
          uVar16 = uVar16 + 1;
          rtw_mi_set_scan_deny(iVar8,1000);
          rtw_mi_scan_abort(iVar8,1);
          uVar17 = 2;
          puVar10 = local_48;
          iVar14 = rtw_mgnt_tx_cmd(iVar8,uVar3,local_4c,puVar9,uVar11,local_48,2);
          if (iVar14 == 1) break;
          if ((uVar13 <= uVar16) && (uVar6 = _rtw_get_passing_time_ms(uVar4), local_40 <= uVar6)) {
            if (rtw_drv_log_level < 4) goto LAB_0007bf58;
            uVar5 = *(undefined4 *)(iVar8 + 0x46a4);
            puVar10 = &_LC41;
            goto LAB_0007bee6;
          }
          if (iVar12 != 0) {
            rtw_msleep_os(iVar12);
          }
        }
        if ((1 < uVar16) && (3 < rtw_drv_log_level)) {
          uVar5 = *(undefined4 *)(iVar8 + 0x46a4);
          puVar10 = &_LC42;
LAB_0007bee6:
          uVar4 = _rtw_get_passing_time_ms(uVar4);
          printk("%s%sRTW: %s(%s) %s (%d/%d) in %d ms\n",&_LC1,&_LC1,"cfg80211_rtw_mgmt_tx",uVar5,
                 puVar10,uVar16,uVar13,uVar4);
          uVar17 = uVar16;
          uVar18 = uVar13;
        }
LAB_0007bf58:
        uVar5 = 0;
        if (bVar2) {
          if (local_34 == 2) {
            uVar5 = 0;
            if ((*(char *)(iVar8 + 0x478c) == '\x02') &&
               (uVar5 = 0, *(char *)(iVar8 + 0x47a1) == '\0')) {
              iVar12 = rtw_check_invalid_mac_address(iVar8 + 0x478d,0);
              if (iVar12 == 0) {
                iVar12 = dvobj_get_adapter_by_addr(uVar7,iVar8 + 0x478d);
                if (iVar12 == 0) {
                  uVar5 = 0;
                }
                else {
                  if (3 < rtw_drv_log_level) {
                    printk("%s%sRTW: %s(%s) Nego confirm. Allow only %s to scan for 2000 ms\n",&_LC1
                           ,&_LC1,"cfg80211_rtw_mgmt_tx",*(undefined4 *)(iVar8 + 0x46a4),
                           *(undefined4 *)(iVar12 + 0x46a4),uVar17,uVar18);
                  }
                  rtw_mi_set_scan_deny(iVar8,2000);
                  rtw_clear_scan_deny(iVar12);
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = 0;
              }
            }
          }
          else {
            uVar5 = 0;
            if (((local_34 == 4) && (uVar5 = 0, (*(byte *)(iVar8 + 0x4788) & 1) != 0)) &&
               (uVar5 = 0, *(char *)(iVar8 + 0x4789) == '\0')) {
              rtw_clear_scan_deny(iVar8);
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: %s(%s) agree with invitation of persistent group\n",&_LC1,&_LC1,
                       "cfg80211_rtw_mgmt_tx",*(undefined4 *)(iVar8 + 0x46a4),puVar10,uVar17,uVar18)
                ;
              }
              rtw_mi_buddy_set_scan_deny(iVar8,5000);
              _rtw_pwr_wakeup(iVar8,5000,"cfg80211_rtw_mgmt_tx");
              uVar5 = 0;
            }
          }
        }
      }
      rtw_ps_deny_cancel(iVar8,6);
    }
  }
  return uVar5;
}
