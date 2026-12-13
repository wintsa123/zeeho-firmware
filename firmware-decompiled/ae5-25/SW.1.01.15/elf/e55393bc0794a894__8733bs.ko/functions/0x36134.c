// 功能：启动 clnt_auth。
// 名称：start_clnt_auth
// 地址：0x36134
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void start_clnt_auth(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  del_timer(param_1 + 0xef4);
  *(uint *)(param_1 + 0xa14) = *(uint *)(param_1 + 0xa14) & 0xfffffeff | 0x200;
  *(undefined4 *)(param_1 + 0xa24) = 1;
  *(undefined4 *)(param_1 + 0xa18) = 0;
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xf20) = 0;
  if (rtw_drv_log_level != 0) {
    printk("%s%sRTW: start auth\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
  }
  if (*(char *)(param_1 + 0x1dfe) == '\x04') {
    uVar1 = get_my_bssid(param_1 + 0xb3e);
    iVar2 = rtw_cached_pmkid(param_1,uVar1);
    if (iVar2 == -1) {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: SAE: start external auth\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
      }
      rtw_cfg80211_external_auth_request(param_1,0);
      return;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: SAE: PMKSA cache entry found\n",&_LC1,&_LC1,rtw_drv_log_level,param_4);
    }
    *(undefined1 *)(param_1 + 0x1dfd) = 0;
  }
  issue_auth(param_1,0);
  mod_timer(param_1 + 0xef4,jiffies + 0x1e);
  return;
}
