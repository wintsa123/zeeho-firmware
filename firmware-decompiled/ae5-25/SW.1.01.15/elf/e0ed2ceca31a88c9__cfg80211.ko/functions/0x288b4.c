// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、kzfree、HintPreloadData、ExclusiveAccess、hasExclusiveAccess，使用字符串 "net/wireless/core.h"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000288b4
// 地址：0x288b4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_000288b4(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int *piVar8;

  piVar5 = *(int **)(param_1 + 0x1cc);
  iVar7 = *piVar5;
  if (iVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)software_udf(2,0x28966);
    (*pcVar6)();
  }
  piVar8 = (int *)(iVar7 + -0x140);
  kzfree(piVar5[0x18]);
  piVar5[0x18] = 0;
  iVar3 = *piVar8;
  if (*(code **)(iVar3 + 0x15c) != (code *)0x0) {
    (**(code **)(iVar3 + 0x15c))(iVar7,param_1);
    iVar3 = *piVar8;
  }
  pcVar6 = *(code **)(iVar3 + 0x20);
  if (pcVar6 != (code *)0x0) {
    uVar4 = 0;
    while( true ) {
      uVar2 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      (*pcVar6)(iVar7,param_1,uVar2,0,0);
      if (uVar4 == 6) break;
      pcVar6 = *(code **)(*piVar8 + 0x20);
    }
  }
  if (piVar5[0x23] != 0) {
    piVar8 = (int *)(piVar5[0x23] + 0x30);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar7 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar7 + -1;
    if (iVar7 + -1 < 0) {
      warn_slowpath_null("net/wireless/core.h",0xae);
    }
    cfg80211_put_bss(*piVar5,piVar5[0x23] + 0x48);
  }
  piVar5[0x23] = 0;
  *(undefined1 *)((int)piVar5 + 0x56) = 0;
  __memzero(piVar5 + 0x28,0x10);
  if (param_2 == 0) {
    *(undefined1 *)(piVar5 + 0x3b) = 0;
  }
  return;
}
