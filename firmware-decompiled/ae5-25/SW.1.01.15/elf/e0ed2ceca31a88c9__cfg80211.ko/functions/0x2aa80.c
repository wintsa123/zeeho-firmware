// 功能：功能未能确认；可见对 cfg80211_chandef_valid、warn_slowpath_null 的调用。
// 名称：cfg80211_chandef_dfs_required
// 地址：0x2aa80
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_chandef_dfs_required
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = cfg80211_chandef_valid(param_2);
  if (iVar1 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x152);
    return -0x16;
  }
  switch(param_3) {
  case 0:
  case 0xd:
    warn_slowpath_null("net/wireless/chan.c",0x17d);
    return 0;
  case 1:
  case 3:
  case 7:
  case 9:
    if (*(uint *)(param_2 + 4) < 8) {
      iVar2 = *(int *)(&_LANCHOR1 + *(uint *)(param_2 + 4) * 4);
    }
    else {
      if (DAT_00035681 != '\0') {
        return -0x16;
      }
      iVar2 = FUN_0002aa5c();
    }
    if (iVar2 + 1 == 0) {
      return -0x16;
    }
    iVar1 = FUN_0002a5e4(param_1,*(undefined4 *)(param_2 + 8),iVar2,iVar2 + 1,param_4);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        if (*(int *)(param_2 + 0xc) != 0) {
          iVar2 = FUN_0002a5e4(param_1,*(int *)(param_2 + 0xc),iVar2);
          if (iVar2 < 0) {
            iVar1 = iVar2;
          }
          else if (iVar2 != 0) {
            iVar1 = 1 << (*(uint *)(param_2 + 4) & 0xff);
          }
        }
      }
      else {
        iVar1 = 1 << (*(uint *)(param_2 + 4) & 0xff);
      }
    }
    break;
  default:
    iVar1 = 0;
  }
  return iVar1;
}
