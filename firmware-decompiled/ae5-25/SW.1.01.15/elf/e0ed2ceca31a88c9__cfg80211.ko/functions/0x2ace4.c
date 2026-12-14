// 功能：实现 cfg80211_chandef_dfs_usable：处理相关业务逻辑；调用 cfg80211_chandef_valid、warn_slowpath_null、FUN_0002aa5c、FUN_0002a630，使用字符串 "net/wireless/chan.c"，并访问全局量 DAT_00035681，根据条件分支处理。
// 名称：cfg80211_chandef_dfs_usable
// 地址：0x2ace4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool cfg80211_chandef_dfs_usable
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r3;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x1af);
    return false;
  }
  if (*(uint *)(param_2 + 4) < 8) {
    iVar1 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
  }
  else {
    if (DAT_00035681 != '\0') {
      return false;
    }
    iVar1 = FUN_0002aa5c();
  }
  if ((iVar1 + 1 == 0) ||
     (iVar2 = FUN_0002a630(param_1,*(undefined4 *)(param_2 + 8),iVar1,iVar1 + 1,param_4), iVar2 < 0)
     ) {
    return false;
  }
  if (*(int *)(param_2 + 4) == 4) {
    iVar3 = *(int *)(param_2 + 0xc);
    uVar4 = 4;
    if (iVar3 == 0) {
      warn_slowpath_null("net/wireless/chan.c",0x1be);
      iVar3 = *(int *)(param_2 + 0xc);
      uVar4 = extraout_r3;
    }
    iVar1 = FUN_0002a630(param_1,iVar3,iVar1,uVar4,param_4);
    if (iVar1 < 0) {
      return false;
    }
    iVar2 = iVar2 + iVar1;
  }
  else if (*(int *)(param_2 + 0xc) != 0) {
    warn_slowpath_null("net/wireless/chan.c",0x1c6);
  }
  return 0 < iVar2;
}
