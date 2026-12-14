// 功能：实现 rtw_cfg80211_monitor_if_xmit_entry：处理相关业务逻辑；调用 printk、s、rtw_mstat_update、_rtw_get_current_time、_rtw_time_after，使用字符串 "%s%sRTW: %s(%s) "，并访问全局量 LAB_0007f15c，根据条件分支处理。
// 名称：rtw_cfg80211_monitor_if_xmit_entry
// 地址：0x7f104
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_cfg80211_monitor_if_xmit_entry(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  char local_2e;
  undefined1 local_2d;
  undefined4 local_2c;
  ushort local_28;
  undefined4 local_26;
  ushort local_22;

  iVar7 = *(int *)(param_2 + 0x480);
  iVar8 = *(int *)(iVar7 + 0x14);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_cfg80211_monitor_if_xmit_entry",param_2);
  }
  rtw_mstat_update(2,0,*(undefined4 *)(param_1 + 0xac));
  iVar5 = *(int *)(iVar8 + 0xb04);
  if (iVar5 != 0) {
    uVar9 = _rtw_get_current_time();
    iVar5 = _rtw_time_after(iVar5,uVar9);
    if ((iVar5 != 0) && (iVar8 = rtw_rfctl_overlap_radar_detect_ch(iVar8 + 0x670), iVar8 != 0))
    goto LAB_0007f15c;
  }
  if ((7 < *(uint *)(param_1 + 0x54)) &&
     ((**(char **)(param_1 + 0xa8) == '\0' &&
      (uVar3 = (uint)*(ushort *)(*(char **)(param_1 + 0xa8) + 2), uVar3 <= *(uint *)(param_1 + 0x54)
      )))) {
    if (uVar3 == 0xe) {
      skb_pull(param_1,0xe);
      puVar6 = *(ushort **)(param_1 + 0xa8);
      uVar1 = *puVar6;
      if ((uVar1 & 0xc) == 8) {
        if ((uVar1 & 0x80) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = 2;
        }
        if ((uVar1 & 0x300) == 0x300) {
          iVar5 = 0x1e;
        }
        else {
          iVar5 = 0x18;
        }
        local_2c = *(undefined4 *)(puVar6 + 2);
        local_28 = puVar6[4];
        local_26 = *(undefined4 *)(puVar6 + 5);
        local_22 = puVar6[7];
        skb_pull(param_1,iVar8 + iVar5 + -6);
        puVar4 = *(undefined4 **)(param_1 + 0xa8);
        *puVar4 = local_2c;
        *(ushort *)(puVar4 + 1) = local_28;
        *(undefined4 *)((int)puVar4 + 6) = local_26;
        *(ushort *)((int)puVar4 + 10) = local_22;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: should be eapol packet\n",&_LC1,&_LC1);
        }
        uVar9 = _rtw_xmit_entry(param_1,*(undefined4 *)(iVar7 + 0x46a4));
        return uVar9;
      }
      if ((uVar1 & 0xfc) == 0xd0) {
        uVar9 = *(undefined4 *)(param_1 + 0x54);
        iVar8 = rtw_action_frame_parse(puVar6,uVar9,&local_2e,&local_2d);
        if (iVar8 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s(%s) frame_control:0x%x\n",&_LC1,&_LC1,
                   "rtw_cfg80211_monitor_if_xmit_entry",param_2,*puVar6);
          }
        }
        else {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: RTW_Tx:da=%02x:%02x:%02x:%02x:%02x:%02x via %s(%s)\n",&_LC1,&_LC1,
                   (char)puVar6[2],*(undefined1 *)((int)puVar6 + 5),(char)puVar6[3],
                   *(undefined1 *)((int)puVar6 + 7),(char)puVar6[4],*(undefined1 *)((int)puVar6 + 9)
                   ,"rtw_cfg80211_monitor_if_xmit_entry",param_2);
          }
          iVar8 = rtw_p2p_check_frames(iVar7,puVar6,uVar9,1);
          if (iVar8 < 0) {
            if (local_2e == '\x04') {
              if (3 < rtw_drv_log_level) {
                uVar2 = action_public_str(local_2d);
                printk("%s%sRTW: RTW_Tx:%s\n",&_LC1,&_LC1,uVar2);
              }
            }
            else if (3 < rtw_drv_log_level) {
              printk("%s%sRTW: RTW_Tx:category(%u), action(%u)\n",&_LC1,&_LC1,local_2e,local_2d);
            }
            iVar8 = alloc_mgtxmitframe(iVar7 + 0x1098);
            if (iVar8 == 0) goto LAB_0007f15c;
            update_mgntframe_attrib(iVar7,iVar8 + 8);
            *(undefined1 *)(iVar8 + 0x76) = 0;
            _rtw_memset(*(undefined4 *)(iVar8 + 0xd8),0,0x70);
            iVar5 = *(int *)(iVar8 + 0xd8) + 0x30;
            _rtw_memcpy(iVar5,puVar6,uVar9);
            *(undefined4 *)(iVar8 + 0x18) = uVar9;
          }
          else {
            iVar8 = alloc_mgtxmitframe(iVar7 + 0x1098);
            if (iVar8 == 0) goto LAB_0007f15c;
            update_mgntframe_attrib(iVar7,iVar8 + 8);
            *(undefined1 *)(iVar8 + 0x76) = 0;
            _rtw_memset(*(undefined4 *)(iVar8 + 0xd8),0,0x70);
            iVar5 = *(int *)(iVar8 + 0xd8) + 0x30;
            _rtw_memcpy(iVar5,puVar6,uVar9);
            *(undefined4 *)(iVar8 + 0x18) = uVar9;
            rtw_xframe_chk_wfd_ie(iVar8);
          }
          uVar1 = *(ushort *)(iVar5 + 0x16) >> 4;
          *(ushort *)(iVar8 + 0xe) = uVar1;
          *(ushort *)(iVar7 + 0x70c) = uVar1 + 1;
          *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar8 + 0x18);
          dump_mgntframe(iVar7,iVar8);
        }
      }
      else if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: frame_ctl=0x%x\n",&_LC1,&_LC1);
      }
    }
    else if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: radiotap len (should be 14): %d\n",&_LC1,&_LC1);
    }
  }
LAB_0007f15c:
  dbg_rtw_skb_free(param_1,2,"rtw_cfg80211_monitor_if_xmit_entry",0x1404);
  return 0;
}
