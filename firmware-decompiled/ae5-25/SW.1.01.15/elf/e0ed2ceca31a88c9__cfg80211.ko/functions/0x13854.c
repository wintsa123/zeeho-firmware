// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 mutex_lock、mutex_unlock，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00013854
// 地址：0x13854
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00013854(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      for (puVar1 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar1;
          puVar1 = (undefined4 *)*puVar1) {
        puVar3 = puVar1 + 6;
        mutex_lock(puVar3);
        if ((*(uint *)(puVar1[-2] + 0x28) & param_1) == 0) {
          mutex_unlock(puVar3);
          return 0;
        }
        mutex_unlock(puVar3);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  return 1;
}
