// 功能：功能未能确认；可见对 cfg80211_sme_abandon_assoc、HintPreloadData 的调用。
// 名称：cfg80211_abandon_assoc
// 地址：0x27b30
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_abandon_assoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  uVar4 = **(undefined4 **)(param_1 + 0x1cc);
  cfg80211_sme_abandon_assoc();
  piVar3 = (int *)(param_2 + -0x18);
  HintPreloadData(piVar3);
  do {
    ExclusiveAccess(piVar3);
    iVar2 = *piVar3 + -1;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar2;
  if (iVar2 < 0) {
    warn_slowpath_null("net/wireless/core.h",0xae,iVar2,piVar3,param_4);
    cfg80211_put_bss(uVar4,param_2);
    return;
  }
  cfg80211_put_bss(uVar4,param_2);
  return;
}
