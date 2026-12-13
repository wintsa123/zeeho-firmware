// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：cfg80211_stop_p2p_device
// 地址：0x110d0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_stop_p2p_device(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xd3);
    dump_stack();
  }
  if (*(int *)(param_2 + 4) != 10) {
    warn_slowpath_null("net/wireless/core.c",0xd5);
    return;
  }
  if (*(char *)(param_2 + 0x2d) != '\0') {
    (**(code **)(*param_1 + 0x13c))(param_1 + 0x50,param_2);
    *(undefined1 *)(param_2 + 0x2d) = 0;
    iVar1 = param_1[0x23];
    param_1[0x11] = param_1[0x11] + -1;
    if ((iVar1 != 0) && (param_2 == *(int *)(iVar1 + 0x2c))) {
      if (*(char *)(iVar1 + 0x60) == '\0') {
        warn_slowpath_null("net/wireless/core.c",0xe1,iVar1,0,param_4);
        *(undefined1 *)(param_1[0x23] + 0x5e) = 1;
      }
      ___cfg80211_scan_done(param_1,0);
      return;
    }
  }
  return;
}
