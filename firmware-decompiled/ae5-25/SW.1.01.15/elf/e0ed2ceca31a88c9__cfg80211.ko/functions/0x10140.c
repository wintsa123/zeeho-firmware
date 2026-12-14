// 功能：实现 wiphy_new_nm：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null、__kmalloc、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/core.c"，并访问全局量 LAB_000102aa，根据条件分支处理。
// 名称：wiphy_new_nm
// 地址：0x10140
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * wiphy_new_nm(int *param_1,int param_2,char *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;

  if ((param_1[6] != 0) && ((param_1[8] == 0 || (param_1[9] == 0)))) {
    warn_slowpath_null("net/wireless/core.c",0x175,param_3,0,param_4);
  }
  if ((param_1[0x26] != 0) &&
     (((param_1[0x27] == 0 || (param_1[0x28] == 0)) || (param_1[0x29] == 0)))) {
    warn_slowpath_null("net/wireless/core.c",0x176);
  }
  if ((param_1[0x2a] != 0) && (param_1[0x2c] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x177);
  }
  if ((param_1[0x2d] != 0) && (param_1[0x2e] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x178);
  }
  if ((param_1[3] != 0) && (param_1[4] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x179);
  }
  if ((param_1[0xe] != 0) && (param_1[0xf] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17a);
  }
  if ((param_1[0x13] != 0) && (param_1[0x14] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17b);
  }
  if ((param_1[0x1c] != 0) && (param_1[0x1d] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17c);
  }
  if ((param_1[0x4e] != 0) && (param_1[0x4f] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17d);
  }
  if ((param_1[0xb] != 0) && (param_1[0xd] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17e);
  }
  if ((param_1[0x1e] != 0) && (param_1[0x1f] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x17f);
  }
  if ((*param_1 != 0) && (param_1[1] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x180);
  }
  if ((param_1[0x46] != 0) && (param_1[0x47] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x181);
  }
  if ((param_1[0x3c] != 0) && (param_1[0x3d] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x182);
  }
  if ((param_1[0x5b] != 0) && (param_1[0x5c] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x183);
  }
  if ((param_1[0x59] != 0) && (param_1[0x5a] == 0)) {
    warn_slowpath_null("net/wireless/core.c",0x184);
  }
  piVar1 = (int *)__kmalloc(param_2 + 0x3a0,0x24080c0);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = (int)param_1;
  iVar2 = _LANCHOR1;
  HintPreloadData(0x388f8);
  do {
    ExclusiveAccess(0x388f8);
    iVar3 = _LANCHOR1 + 1;
    bVar5 = (bool)hasExclusiveAccess(0x388f8);
  } while (!bVar5);
  _LANCHOR1 = iVar3;
  piVar1[0xe] = iVar3;
  if (iVar3 < 0) {
    HintPreloadData(0x388f8);
    do {
      ExclusiveAccess(0x388f8);
      bVar5 = (bool)hasExclusiveAccess(0x388f8);
    } while (!bVar5);
    _LANCHOR1 = _LANCHOR1 + -1;
    kfree();
    return (int *)0x0;
  }
  piVar1[0xe] = iVar2;
  if ((param_3 != (char *)0x0) && (*param_3 != '\0')) {
    rtnl_lock();
    iVar2 = FUN_00010038(piVar1,param_3);
    if (iVar2 < 0) {
      rtnl_unlock();
      iVar2 = piVar1[0xe];
    }
    else {
      iVar2 = dev_set_name(piVar1 + 0x86,&_LC3,param_3);
      rtnl_unlock();
      if (iVar2 == 0) goto LAB_000102aa;
      iVar2 = piVar1[0xe];
    }
  }
  iVar2 = dev_set_name(piVar1 + 0x86,"phy%d",iVar2);
  if (iVar2 < 0) {
    kfree(piVar1);
    return (int *)0x0;
  }
LAB_000102aa:
  piVar1[0xd8] = (int)(piVar1 + 0xd8);
  piVar1[0x14] = (int)(piVar1 + 0x14);
  piVar1[0x1e] = (int)(piVar1 + 0x1e);
  piVar1[0xd9] = (int)(piVar1 + 0xd8);
  piVar1[0x15] = (int)(piVar1 + 0x14);
  piVar1[0x28] = (int)(piVar1 + 0x28);
  piVar1[0x1f] = (int)(piVar1 + 0x1e);
  piVar1[0x2c] = (int)(piVar1 + 0x2c);
  piVar1[0x16] = (int)(piVar1 + 0x16);
  piVar1[0x29] = (int)(piVar1 + 0x28);
  piVar1[0x2d] = (int)(piVar1 + 0x2c);
  piVar1[0x17] = (int)(piVar1 + 0x16);
  piVar1[0x19] = (int)(piVar1 + 0x19);
  piVar1[0x2a] = (int)__cfg80211_scan_done;
  piVar1[0x2e] = (int)__cfg80211_sched_scan_results;
  piVar1[0x1a] = (int)(piVar1 + 0x19);
  piVar1[0x1b] = (int)cfg80211_mlme_unreg_wk;
  piVar1[0x3b] = (int)cfg80211_dfs_channels_update_work;
  piVar1[0x27] = -0x20;
  piVar1[0x2b] = -0x20;
  piVar1[0x18] = -0x20;
  piVar1[0x38] = -0x20;
  piVar1[0x39] = (int)(piVar1 + 0x39);
  piVar1[0x3a] = (int)(piVar1 + 0x39);
  init_timer_key(piVar1 + 0x3c,0x200000,0);
  piVar1[0x3f] = (int)&delayed_work_timer_fn;
  piVar1[0xda] = (int)&cfg80211_wext_handler;
  piVar1[0x40] = (int)(piVar1 + 0x38);
  device_initialize(piVar1 + 0x86);
  bVar4 = *(byte *)(piVar1 + 0x9b);
  piVar1[6] = -0x13;
  piVar1[0xce] = (int)&ieee80211_class;
  bVar5 = -1 < (int)((uint)bVar4 << 0x1d);
  if (bVar5) {
    bVar4 = bVar4 | 2;
  }
  piVar1[0x46] = (int)(piVar1 + 0x46);
  piVar1[0x49] = (int)(piVar1 + 0x49);
  if (bVar5) {
    *(byte *)(piVar1 + 0x9b) = bVar4;
  }
  piVar1[0x47] = (int)(piVar1 + 0x46);
  piVar1[0x4d] = (int)(piVar1 + 0x4d);
  piVar1[8] = (int)(piVar1 + 8);
  piVar1[0x4a] = (int)(piVar1 + 0x49);
  piVar1[0x4e] = (int)(piVar1 + 0x4d);
  piVar1[9] = (int)(piVar1 + 8);
  piVar1[0x4b] = (int)cfg80211_destroy_iface_wk;
  piVar1[0x4f] = (int)cfg80211_sched_scan_stop_wk;
  piVar1[5] = (int)cfg80211_rfkill_set_block;
  piVar1[0x31] = (int)(piVar1 + 0x31);
  piVar1[10] = (int)cfg80211_rfkill_sync_work;
  piVar1[0x32] = (int)(piVar1 + 0x31);
  piVar1[0x33] = (int)cfg80211_conn_work;
  piVar1[0x37] = (int)cfg80211_event_work;
  piVar1[0x48] = -0x20;
  piVar1[0x4c] = -0x20;
  piVar1[7] = -0x20;
  piVar1[0x30] = -0x20;
  piVar1[0x34] = -0x20;
  piVar1[0x35] = (int)(piVar1 + 0x35);
  piVar1[0x36] = (int)(piVar1 + 0x35);
  piVar1[0x98] = (int)piVar1;
  __init_waitqueue_head(piVar1 + 0x12,"&rdev->dev_wait",&cfg80211_rdev_list_generation);
  *(undefined2 *)(piVar1 + 0x68) = 0x407;
  piVar1[0x69] = -1;
  piVar1[0x6a] = -1;
  piVar1[100] = -1;
  *(undefined1 *)(piVar1 + 0x6b) = 0;
  *(undefined1 *)((int)piVar1 + 0x382) = 1;
  piVar1[99] = 1;
  return piVar1 + 0x50;
}
