// 功能：功能未能确认；可见对 rtnl_lock、mutex_lock 的调用。
// 名称：disconnect_work
// 地址：0x29770
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void disconnect_work(void)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  rtnl_lock();
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    bVar1 = true;
    puVar3 = cfg80211_rdev_list;
    do {
      for (puVar2 = (undefined4 *)puVar3[0xd7]; puVar3 + 0xd7 != puVar2;
          puVar2 = (undefined4 *)*puVar2) {
        mutex_lock(puVar2 + 6);
        if (puVar2[0x15] == 0) {
          if (puVar2[0x21] != 0) {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        mutex_unlock(puVar2 + 6);
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &cfg80211_rdev_list);
    if (!bVar1) {
      rtnl_unlock();
      return;
    }
  }
  regulatory_hint_disconnect();
  rtnl_unlock();
  return;
}
