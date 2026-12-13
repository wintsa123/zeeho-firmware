// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：cfg80211_stop_nan
// 地址：0x11168
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_stop_nan(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0xea);
    dump_stack();
  }
  if (*(int *)(param_2 + 4) != 0xc) {
    warn_slowpath_null("net/wireless/core.c",0xec);
    return;
  }
  if (*(char *)(param_2 + 0x2e) != '\0') {
    (**(code **)(*param_1 + 0x178))(param_1 + 0x50,param_2);
    *(undefined1 *)(param_2 + 0x2e) = 0;
    param_1[0x11] = param_1[0x11] + -1;
  }
  return;
}
