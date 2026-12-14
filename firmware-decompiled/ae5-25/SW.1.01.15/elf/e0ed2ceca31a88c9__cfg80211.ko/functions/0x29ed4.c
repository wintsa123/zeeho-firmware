// 功能：实现 __cfg80211_disconnected：处理相关业务逻辑；调用 software_udf、HintPreloadData、ExclusiveAccess、hasExclusiveAccess、warn_slowpath_null，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。
// 名称：__cfg80211_disconnected
// 地址：0x29ed4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void __cfg80211_disconnected
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  undefined2 local_38 [10];

  piVar7 = *(int **)(param_1 + 0x1cc);
  iVar9 = *piVar7;
  if (iVar9 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)software_udf(2,0x29fe8);
    (*pcVar8)();
  }
  piVar10 = (int *)(iVar9 + -0x140);
  if (piVar7[1] == 2 || piVar7[1] == 8) {
    if (piVar7[0x23] != 0) {
      piVar5 = (int *)(piVar7[0x23] + 0x30);
      HintPreloadData(piVar5);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      if (iVar3 + -1 < 0) {
        warn_slowpath_null("net/wireless/core.h",0xae);
      }
      cfg80211_put_bss(*piVar7,piVar7[0x23] + 0x48);
    }
    piVar7[0x23] = 0;
    *(undefined1 *)((int)piVar7 + 0x56) = 0;
    piVar7[0x1a] = 0;
    nl80211_send_disconnected(piVar10,param_1,param_4,param_2,param_3,param_5);
    iVar3 = *piVar10;
    if ((*(int *)(iVar3 + 0x150) != 0) && (*(int *)(iVar9 + -0x30) != 0)) {
      *(undefined4 *)(iVar9 + -0x30) = 0;
      (**(code **)(iVar3 + 0x150))(iVar9,piVar7);
      iVar3 = *piVar10;
    }
    pcVar8 = *(code **)(iVar3 + 0x20);
    if (pcVar8 != (code *)0x0) {
      uVar6 = 0;
      while( true ) {
        uVar4 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        (*pcVar8)(iVar9,param_1,uVar4,0,0);
        iVar3 = *piVar10;
        if (uVar6 == 6) break;
        pcVar8 = *(code **)(iVar3 + 0x20);
      }
    }
    if (*(code **)(iVar3 + 0x15c) != (code *)0x0) {
      (**(code **)(iVar3 + 0x15c))(iVar9,param_1,0);
    }
    __memzero(local_38,0x10);
    local_38[0] = 1;
    wireless_send_event(param_1,0x8b15,local_38,0);
    uVar2 = system_wq;
    piVar7[0x53] = 0;
    queue_work_on(1,uVar2,&_LANCHOR1);
  }
  else {
    warn_slowpath_null("net/wireless/sme.c",0x3af);
  }
  return;
}
