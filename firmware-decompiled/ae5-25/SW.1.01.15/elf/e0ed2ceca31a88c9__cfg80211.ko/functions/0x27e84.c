// 功能：实现 cfg80211_auth_timeout：执行同步、等待或加解锁操作；调用 nl80211_send_auth_timeout、cfg80211_sme_auth_timeout、func_0x00027e80、nl80211_send_assoc_timeout、cfg80211_sme_assoc_timeout，使用字符串 "net/wireless/core.h"，并访问全局量 LAB_00027ef0，根据条件分支处理。
// 名称：cfg80211_auth_timeout
// 地址：0x27e84
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_auth_timeout(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;

  piVar4 = *(int **)(param_1 + 0x1cc);
  if (*piVar4 != 0) {
    nl80211_send_auth_timeout(*piVar4 + -0x140,param_1,param_2,0x24000c0);
    cfg80211_sme_auth_timeout(piVar4);
    return;
  }
  uVar7 = func_0x00027e80();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  piVar6 = *(int **)((int)uVar7 + 0x1cc);
  iVar5 = *piVar6;
  if (iVar5 == 0) {
    func_0x00027e80();
  }
  else {
    nl80211_send_assoc_timeout(iVar5 + -0x140,(int)uVar7,piVar2 + 8,0x24000c0,piVar4);
    cfg80211_sme_assoc_timeout(piVar6);
    piVar4 = piVar2 + -6;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    piVar4 = piVar2;
    if (-1 < iVar3 + -1) goto LAB_00027ef0;
  }
  warn_slowpath_null("net/wireless/core.h",0xae);
LAB_00027ef0:
  cfg80211_put_bss(iVar5,piVar4);
  return;
}
