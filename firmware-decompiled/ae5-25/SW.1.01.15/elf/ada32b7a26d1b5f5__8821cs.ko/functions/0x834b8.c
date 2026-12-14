// 功能：实现 rtw_cfg80211_rx_action：处理相关业务逻辑；调用 rtw_get_oper_ch、rtw_ch2freq、printk、d、rtw_action_frame_parse，使用字符串 "%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_rx_action
// 地址：0x834b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_rx_action(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char local_2a;
  char local_29 [5];

  uVar6 = *(undefined4 *)(param_1 + 0x4744);
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(param_2 + 0xac);
  }
  uVar5 = *(undefined4 *)(param_2 + 0xa4);
  uVar1 = rtw_get_oper_ch(param_1);
  uVar3 = (uint)*(byte *)(param_2 + 0x55);
  if (*(byte *)(param_2 + 0x55) == 0) {
    uVar3 = uVar1;
  }
  uVar2 = rtw_ch2freq(uVar3);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RTW_Rx:ch=%d(%d), ta=%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,uVar3,uVar1,
           *(undefined1 *)(iVar4 + 10),*(undefined1 *)(iVar4 + 0xb),*(undefined1 *)(iVar4 + 0xc),
           *(undefined1 *)(iVar4 + 0xd),*(undefined1 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0xf));
  }
  rtw_action_frame_parse(iVar4,uVar5,local_29,&local_2a);
  if ((local_29[0] == '\x04') && (local_2a == '\n')) {
    rtw_mi_set_scan_deny(param_1,200);
    rtw_mi_scan_abort(param_1,0);
  }
  cfg80211_rx_mgmt(uVar6,uVar2,0,iVar4,uVar5,0);
  if (param_3 == 0) {
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: RTW_Rx:category(%u), action(%u)\n",&_LC1,&_LC1,local_29[0],local_2a);
    }
  }
  else if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: RTW_Rx:%s\n",&_LC1,&_LC1,param_3);
  }
  return;
}
