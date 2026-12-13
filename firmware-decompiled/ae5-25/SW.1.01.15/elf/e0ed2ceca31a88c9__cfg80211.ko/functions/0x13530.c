// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：cfg80211_process_rdev_events
// 地址：0x13530
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_process_rdev_events(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC3,"net/wireless/util.c",0x3dd);
    dump_stack();
  }
  for (piVar2 = *(int **)(param_1 + 0x360); (int *)(param_1 + 0x360) != piVar2;
      piVar2 = (int *)*piVar2) {
    cfg80211_process_wdev_events(piVar2 + -2);
  }
  return;
}
