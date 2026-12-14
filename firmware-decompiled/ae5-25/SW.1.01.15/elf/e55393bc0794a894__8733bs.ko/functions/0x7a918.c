// 功能：实现 cfg80211_rtw_join_ibss：处理相关业务逻辑；调用 rtw_ps_deny、_rtw_pwr_wakeup、_rtw_memset、_rtw_memcpy、FUN_0007916c，使用字符串 "cfg80211_rtw_join_ibss"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_join_ibss
// 地址：0x7a918
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_rtw_join_ibss(undefined4 param_1,int param_2,int *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_3c;
  undefined1 auStack_38 [36];

  iVar4 = *(int *)(param_2 + 0x480);
  iVar5 = param_3[2];
  if (*param_3 == 0) {
    uVar3 = 0xffffffea;
  }
  else if (*(byte *)(param_3 + 7) == 0) {
    uVar3 = 0xffffffea;
  }
  else if (*(byte *)(param_3 + 7) < 0x21) {
    rtw_ps_deny(iVar4,2);
    iVar2 = _rtw_pwr_wakeup(iVar4,2000,"cfg80211_rtw_join_ibss");
    if (iVar2 == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      _rtw_memset(&local_3c,0,0x24);
      local_3c = (uint)*(byte *)(param_3 + 7);
      _rtw_memcpy(auStack_38,*param_3);
      *(undefined4 *)(iVar4 + 0x1e10) = 1;
      *(undefined4 *)(iVar4 + 0x16fc) = 0;
      *(undefined4 *)(iVar4 + 0x17e4) = 0;
      *(undefined4 *)(iVar4 + 0x16f8) = 0;
      *(undefined4 *)(iVar4 + 0x1e0c) = 0;
      uVar3 = FUN_0007916c(iVar4 + 0x16f8);
      rtw_set_802_11_authentication_mode(iVar4,*(undefined4 *)(iVar4 + 0x1e0c));
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s: center_freq = %d\n",&_LC1,&_LC1,"cfg80211_rtw_join_ibss",
               *(undefined2 *)(iVar5 + 4));
      }
      uVar1 = rtw_freq2ch(*(undefined2 *)(iVar5 + 4));
      *(undefined1 *)(iVar4 + 0x6c8) = uVar1;
      iVar5 = rtw_set_802_11_ssid(iVar4,&local_3c);
      if (iVar5 == 0) {
        uVar3 = 0xffffffff;
      }
    }
    rtw_ps_deny_cancel(iVar4,2);
  }
  else {
    uVar3 = 0xfffffff9;
  }
  return uVar3;
}
