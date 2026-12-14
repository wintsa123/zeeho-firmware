// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00011df2，使用字符串 "%s: mDNS_Unlock: Locking failure! mDNS_busy (…"，并访问全局量 LAB_00033424，根据条件分支处理。
// 名称：FUN_0003330c
// 地址：0x3330c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003330c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar3;
  iVar5 = param_1;
  uVar6 = param_2;
  if (iVar3 != iVar1) {
    FUN_0003cd9c(0,"%s: mDNS_Unlock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 param_2,iVar3,iVar1,param_2);
    iVar5 = iVar1;
  }
  if (*(int *)(param_1 + 0x24) != 0) goto LAB_00033424;
  iVar3 = *(int *)(param_1 + 0x234);
  iVar1 = iVar3 + 0x78000000;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (((*(int *)(param_1 + 0x2b8) == 0) ||
        (iVar1 = *(int *)(*(int *)(param_1 + 0x2b8) + 8), iVar1 != 0)) &&
       (*(int *)(param_1 + 0x2c4) == 0)) {
      for (piVar4 = *(int **)(param_1 + 0x216c); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        if (*(char *)(piVar4 + 1) != '\x02') goto LAB_0003344e;
      }
      if (((*(char *)(param_1 + 0x2174) == '\0') && (*(int *)(param_1 + 0x2ae0) == 0)) &&
         (*(char *)(param_1 + 0x278) == '\0')) {
        if (0 < iVar1 - *(int *)(param_1 + 0x218c)) {
          iVar1 = *(int *)(param_1 + 0x218c);
        }
        if (0 < iVar1 - *(int *)(param_1 + 600)) {
          iVar1 = *(int *)(param_1 + 600);
        }
        iVar2 = *(int *)(param_1 + 0x2190);
        if ((iVar2 != 0) && (0 < iVar1 - iVar2)) {
          iVar1 = iVar2;
        }
        if (0 < iVar1 - *(int *)(param_1 + 0x248)) {
          iVar1 = *(int *)(param_1 + 0x248);
        }
        if (0 < iVar1 - *(int *)(param_1 + 0x25c)) {
          iVar1 = *(int *)(param_1 + 0x25c);
        }
        if (0 < iVar1 - *(int *)(param_1 + 0x260)) {
          iVar1 = *(int *)(param_1 + 0x260);
        }
        iVar2 = *(int *)(param_1 + 0x284);
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x288) != 0) {
            iVar2 = *(int *)(param_1 + 0x2a8);
            goto LAB_000333e0;
          }
        }
        else {
LAB_000333e0:
          if (0 < iVar1 - iVar2) {
            iVar1 = iVar2;
          }
        }
        iVar2 = *(int *)(param_1 + 0x244);
        if (iVar2 == 0) {
          if (0 < iVar1 - *(int *)(param_1 + 0x24c)) {
            iVar1 = *(int *)(param_1 + 0x24c);
          }
          if (0 < iVar1 - *(int *)(param_1 + 0x250)) {
            iVar1 = *(int *)(param_1 + 0x250);
          }
          iVar2 = *(int *)(param_1 + 0x254);
        }
        if (0 < iVar1 - iVar2) {
          iVar1 = iVar2;
        }
        if (0 < iVar1 - *(int *)(param_1 + 0x2ac)) {
          iVar1 = *(int *)(param_1 + 0x2ac);
        }
        iVar2 = *(int *)(param_1 + 0x2b0);
        if ((iVar2 != 0) && (0 < iVar1 - iVar2)) {
          iVar1 = iVar2;
        }
        goto LAB_00033410;
      }
    }
LAB_0003344e:
    iVar1 = iVar3;
  }
LAB_00033410:
  *(int *)(param_1 + 0x23c) = iVar1;
  if (iVar3 == 0) {
    FUN_0003cd9c(0,"%s: mDNS_Unlock: ERROR! m->timenow aready zero",param_2,iVar1,iVar5,uVar6);
  }
  *(undefined4 *)(param_1 + 0x234) = 0;
LAB_00033424:
  FUN_00011df2(param_1);
  return;
}
