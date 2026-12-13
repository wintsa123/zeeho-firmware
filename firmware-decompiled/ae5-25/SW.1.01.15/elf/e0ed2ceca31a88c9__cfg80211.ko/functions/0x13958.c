// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：FUN_00013958
// 地址：0x13958
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00013958(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/reg.c",0x12d);
    dump_stack();
  }
  if (DAT_00035310 == cfg80211_regdomain) {
    if (DAT_00035310 == &_LANCHOR2) goto LAB_000139a2;
  }
  else {
    if (DAT_00035310 == &_LANCHOR2) {
      DAT_00035310 = (undefined1 *)0x0;
      if (cfg80211_regdomain == &_LANCHOR2) goto LAB_000139a2;
    }
    else if (cfg80211_regdomain == &_LANCHOR2) goto LAB_0001399a;
    if (cfg80211_regdomain != (undefined1 *)0x0) {
      call_rcu_sched(cfg80211_regdomain,0);
    }
  }
LAB_0001399a:
  if (DAT_00035310 != (undefined1 *)0x0) {
    call_rcu_sched(DAT_00035310,0);
  }
LAB_000139a2:
  DAT_00035310 = &_LANCHOR2;
  cfg80211_regdomain = (undefined1 *)param_2;
  if (param_1 != 0) {
    FUN_0001392c(&DAT_000352e4);
  }
  return;
}
