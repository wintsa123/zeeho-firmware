// 功能：实现 rtw_cfg80211_external_auth_request：处理相关业务逻辑；调用 memset、rtw_ch2freq、get_my_bssid、_rtw_memcpy、printk，使用字符串 "%s%sRTW: external auth: with wpa_supplicant p…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_cfg80211_external_auth_request
// 地址：0x810ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cfg80211_external_auth_request(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_118;
  undefined1 auStack_114 [6];
  undefined1 auStack_10e [6];
  undefined1 auStack_108 [2];
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd [229];

  uVar4 = *(undefined4 *)(param_1 + 0x46dc);
  local_118 = 0;
  memset(auStack_114,0,0xfc);
  uVar1 = rtw_ch2freq(*(undefined1 *)(param_1 + 0x6c8));
  local_118 = local_118 & 0xffffff03 | 0xb0;
  uVar2 = get_my_bssid(param_1 + 0xb3e);
  _rtw_memcpy(auStack_114,uVar2,6);
  _rtw_memcpy(auStack_10e,param_1 + 0x4760,6);
  uVar2 = get_my_bssid(param_1 + 0xb3e);
  _rtw_memcpy(auStack_108,uVar2,6);
  local_103 = 8;
  local_104 = 0xac;
  local_105 = 0xf;
  local_106 = 0;
  local_fd[0] = 0;
  local_fe = 0;
  local_ff = 0;
  local_100 = 3;
  if (*(int *)(param_1 + 0xb4a) == 0) {
    iVar3 = 0x18;
  }
  else {
    local_fe = (undefined1)*(int *)(param_1 + 0xb4a);
    _rtw_memcpy(local_fd,param_1 + 0xb4e);
    iVar3 = *(int *)(param_1 + 0xb4a) + 0x1b;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: external auth: with wpa_supplicant patch\n",&_LC1,&_LC1);
  }
  cfg80211_rx_mgmt(uVar4,uVar1,0,&local_118,iVar3,0);
  return;
}
