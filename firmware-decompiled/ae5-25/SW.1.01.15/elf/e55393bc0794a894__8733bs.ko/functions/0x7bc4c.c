// 功能：实现 cfg80211_rtw_del_station：处理相关业务逻辑；调用 flush_all_cam_entry、rtw_sta_flush、printk、s、rtw_end_of_queue_search，使用字符串 "%s%sRTW: +%s(%s) mac=%pM "，并访问全局量 LAB_0007bcd2，根据条件分支处理。
// 名称：cfg80211_rtw_del_station
// 地址：0x7bc4c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_del_station(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int *piVar7;
  uint local_48;
  char *local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_2c;

  iVar4 = *(int *)(param_2 + 0x480);
  pcVar5 = (char *)*param_3;
  local_2c = param_2;
  if (rtw_drv_log_level < 4) {
    if ((*(uint *)(iVar4 + 0x18) & 0x211) == 0) {
      return 0xffffffea;
    }
    if (pcVar5 == (char *)0x0) {
LAB_0007bcd2:
      flush_all_cam_entry(iVar4);
      uVar2 = rtw_sta_flush(iVar4,1);
      return uVar2;
    }
  }
  else {
    local_48 = param_2;
    local_44 = pcVar5;
    printk("%s%sRTW: +%s(%s) mac=%pM\n",&_LC1,&_LC1,"cfg80211_rtw_del_station");
    if ((*(uint *)(iVar4 + 0x18) & 0x211) == 0) {
      if (rtw_drv_log_level < 4) {
        return 0xffffffea;
      }
      printk("%s%sRTW: %s, fw_state != FW_LINKED|WIFI_AP_STATE|WIFI_MESH_STATE\n",&_LC1,&_LC1,
             "cfg80211_rtw_del_station");
      return 0xffffffea;
    }
    if (pcVar5 == (char *)0x0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: flush all sta, and cam_entry\n",&_LC1,&_LC1);
      }
      goto LAB_0007bcd2;
    }
  }
  if (3 < rtw_drv_log_level) {
    local_38 = (uint)(byte)pcVar5[5];
    local_3c = (uint)(byte)pcVar5[4];
    local_40 = (uint)(byte)pcVar5[3];
    local_44 = (char *)(uint)(byte)pcVar5[2];
    local_48 = (uint)(byte)pcVar5[1];
    printk("%s%sRTW: free sta macaddr =%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,*pcVar5);
  }
  if (((((*pcVar5 == -1) && (pcVar5[1] == -1)) && (pcVar5[2] == -1)) &&
      ((pcVar5[3] == -1 && (pcVar5[4] == -1)))) && (pcVar5[5] == -1)) {
    uVar2 = 0xffffffea;
  }
  else {
    *(int *)(((uint)&local_48 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_48 & 0xffffe000) + 4) + 0x200;
    piVar3 = *(int **)(iVar4 + 0x1490);
    while (iVar1 = rtw_end_of_queue_search(iVar4 + 0x1490,piVar3), iVar1 == 0) {
      piVar6 = (int *)*piVar3;
      iVar1 = _rtw_memcmp(pcVar5,(int)piVar3 + -0xb93,6);
      if (iVar1 != 0) {
        piVar7 = piVar3 + -0x2ed;
        if ((piVar3[0x27] != 1) || ((char)piVar3[-1] != '\0')) {
          if (3 < rtw_drv_log_level) {
            local_48 = (uint)*(ushort *)(piVar3 + -0x2e3);
            printk("%s%sRTW: free psta=%p, aid=%d\n",&_LC1,&_LC1,piVar7);
          }
          piVar6 = (int *)piVar3[1];
          iVar1 = *piVar3;
          *(int **)(iVar1 + 4) = piVar6;
          *piVar6 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          *(char *)(iVar4 + 0x14a0) = *(char *)(iVar4 + 0x14a0) + -1;
          local_48 = 1;
          if ((*(uint *)(iVar4 + 0x18) & 0x10) == 0) {
            uVar2 = 3;
          }
          else {
            uVar2 = 2;
          }
          uVar2 = ap_free_sta(iVar4,piVar7,1,uVar2);
          goto LAB_0007be60;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s, sta\'s dot8021xalg = 1 and key_installed = _FALSE\n",&_LC1,&_LC1,
                 "cfg80211_rtw_del_station");
        }
        if ((*(uint *)(iVar4 + 0x18) & 0x10) != 0) {
          piVar6 = (int *)piVar3[1];
          iVar1 = *piVar3;
          *(int **)(iVar1 + 4) = piVar6;
          *piVar6 = iVar1;
          *piVar3 = (int)piVar3;
          piVar3[1] = (int)piVar3;
          *(char *)(iVar4 + 0x14a0) = *(char *)(iVar4 + 0x14a0) + -1;
          local_48 = 1;
          ap_free_sta(iVar4,piVar7,1,0x17);
          uVar2 = 0;
          goto LAB_0007be60;
        }
      }
      piVar3 = piVar6;
    }
    uVar2 = 0;
LAB_0007be60:
    __local_bh_enable_ip(0x7be60,0x200);
    associated_clients_update(iVar4,uVar2,0x3f);
    if (rtw_drv_log_level < 4) {
      uVar2 = 0;
    }
    else {
      local_48 = local_2c;
      printk("%s%sRTW: -%s(%s)\n",&_LC1,&_LC1,"cfg80211_rtw_del_station");
      uVar2 = 0;
    }
  }
  return uVar2;
}
