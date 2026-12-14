// 功能：实现 rtw_cfg80211_rx_p2p_action_public：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_ch2freq、printk、d、rtw_p2p_check_frames，使用字符串 "%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_rx_p2p_action_public
// 地址：0x83326
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_rx_p2p_action_public(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 local_2a;
  undefined1 local_29 [5];

  uVar7 = *(undefined4 *)(param_1 + 0x14);
  uVar6 = *(undefined4 *)(param_1 + 0x4744);
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0xac);
  }
  uVar5 = *(undefined4 *)(param_2 + 0xa4);
  uVar1 = rtw_get_oper_ch(param_1);
  uVar8 = (uint)*(byte *)(param_2 + 0x55);
  if (*(byte *)(param_2 + 0x55) == 0) {
    uVar8 = uVar1;
  }
  uVar2 = rtw_ch2freq(uVar8);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,uVar8,uVar1,
           *(undefined1 *)(iVar4 + 10),*(undefined1 *)(iVar4 + 0xb),*(undefined1 *)(iVar4 + 0xc),
           *(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0xf));
  }
  iVar3 = rtw_p2p_check_frames(param_1,iVar4,uVar5,0);
  if (iVar3 < 0) {
    rtw_action_frame_parse(iVar4,uVar5,local_29,&local_2a);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: RTW_Rx:category(%u), action(%u)\n",&_LC1,&_LC1,local_29[0],local_2a);
    }
  }
  else if ((iVar3 - 4U & 0xfffffffb) == 0) {
    rtw_clear_scan_deny(param_1);
    rtw_mi_buddy_set_scan_deny(param_1,2000);
  }
  else if (((iVar3 == 2) && (*(char *)(param_1 + 0x478c) == '\x02')) &&
          (*(char *)(param_1 + 0x47a1) == '\0')) {
    iVar3 = rtw_check_invalid_mac_address(param_1 + 0x478d,0);
    if ((iVar3 == 0) && (iVar3 = dvobj_get_adapter_by_addr(uVar7,param_1 + 0x478d), iVar3 != 0)) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) Nego confirm. Allow only %s to scan for 2000 ms\n",&_LC1,&_LC1,
               "rtw_cfg80211_rx_p2p_action_public",*(undefined4 *)(param_1 + 0x46a4),
               *(undefined4 *)(iVar3 + 0x46a4));
      }
      rtw_mi_set_scan_deny(param_1,2000);
      rtw_clear_scan_deny(iVar3);
    }
  }
  cfg80211_rx_mgmt(uVar6,uVar2,0,iVar4,uVar5,0);
  return;
}
