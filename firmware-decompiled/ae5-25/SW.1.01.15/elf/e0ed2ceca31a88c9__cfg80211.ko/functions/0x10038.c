// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 rtnl_is_locked、printk、dump_stack、strlen、sscanf，使用字符串 "net/wireless/core.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010038
// 地址：0x10038
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00010038(int param_1,char *param_2)

{
  int iVar1;
  size_t sVar2;
  char *__s2;
  int iVar3;
  undefined4 *puVar4;
  int local_18;
  size_t local_14;

  local_14 = 0xffffffff;
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&_LC1,"net/wireless/core.c",0x60);
    dump_stack();
  }
  sVar2 = strlen(param_2);
  if (0x40 < sVar2) {
    return 0xffffffea;
  }
  sscanf(param_2,"phy%d%n",&local_18,(int *)&local_14);
  sVar2 = strlen(param_2);
  if ((sVar2 == local_14) && (*(int *)(param_1 + 0x38) != local_18)) {
    local_18 = local_18 / 10;
    if (local_18 == 0) {
      sVar2 = 4;
    }
    else {
      iVar1 = 1;
      do {
        iVar3 = iVar1;
        local_18 = local_18 / 10;
        iVar1 = iVar3 + 1;
      } while (local_18 != 0);
      sVar2 = iVar3 + 4;
    }
    local_18 = 0;
    if (local_14 == sVar2) {
      return 0xffffffea;
    }
  }
  puVar4 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      __s2 = (char *)puVar4[0x90];
      if (__s2 == (char *)0x0) {
        __s2 = (char *)puVar4[0x87];
      }
      iVar1 = strcmp(param_2,__s2);
      if (iVar1 == 0) {
        return 0xffffffea;
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &cfg80211_rdev_list);
  }
  return 0;
}
