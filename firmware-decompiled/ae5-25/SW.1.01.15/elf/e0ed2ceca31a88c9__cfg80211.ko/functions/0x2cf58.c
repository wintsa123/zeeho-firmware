// 功能：实现 cfg80211_pernet_exit：处理相关业务逻辑；调用 rtnl_lock、cfg80211_switch_netns、warn_slowpath_null、rtnl_unlock，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_pernet_exit
// 地址：0x2cf58
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_pernet_exit(void)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  undefined4 extraout_r2_01;
  undefined4 in_r3;
  undefined4 *puVar3;

  rtnl_lock();
  puVar3 = cfg80211_rdev_list;
  uVar2 = extraout_r2;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      iVar1 = cfg80211_switch_netns(puVar3 + -1,&init_net,uVar2,puVar3,in_r3);
      uVar2 = extraout_r2_00;
      if (iVar1 != 0) {
        warn_slowpath_null("net/wireless/core.c",0x4f3);
        uVar2 = extraout_r2_01;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &cfg80211_rdev_list);
  }
  rtnl_unlock();
  return;
}
