// 功能：内部函数：作为内部辅助例程执行数据处理；调用 cfg80211_chandef_dfs_required、cfg80211_chandef_valid、warn_slowpath_null、FUN_0002aa5c、FUN_0002a684，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035681，根据条件分支处理。
// 名称：FUN_0002ab48
// 地址：0x2ab48
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_0002ab48(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_4 == 0) {
    uVar3 = 9;
  }
  else {
    uVar3 = 0xb;
  }
  iVar1 = cfg80211_chandef_dfs_required();
  if (0 < iVar1) {
    iVar1 = cfg80211_chandef_valid(param_2);
    if (iVar1 == 0) {
      warn_slowpath_null("net/wireless/chan.c",0x1f5);
    }
    else {
      if (*(uint *)(param_2 + 4) < 8) {
        iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
      }
      else {
        if (DAT_00035681 != '\0') goto LAB_0002ab5e;
        iVar1 = FUN_0002aa5c();
      }
      if ((iVar1 + 1 != 0) &&
         (iVar2 = FUN_0002a684(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4),
         iVar2 != 0)) {
        if (*(int *)(param_2 + 4) == 4) {
          iVar2 = *(int *)(param_2 + 0xc);
          if (iVar2 == 0) {
            warn_slowpath_null("net/wireless/chan.c",0x205);
            iVar2 = *(int *)(param_2 + 0xc);
          }
          iVar1 = FUN_0002a684(param_1,iVar2,iVar1);
          if (iVar1 == 0) goto LAB_0002ab5e;
        }
        else if (*(int *)(param_2 + 0xc) != 0) {
          uVar3 = 1;
          warn_slowpath_null("net/wireless/chan.c",0x20b);
          goto LAB_0002ab5e;
        }
        uVar3 = 1;
      }
    }
  }
LAB_0002ab5e:
  cfg80211_chandef_usable(param_1,param_2,uVar3);
  return;
}
