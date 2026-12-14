// 功能：实现 mDNS_Unlock_：执行同步、等待或加解锁操作；调用 LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNSPlatformUnlock，使用字符串 "%s: mDNS_Unlock: Locking failure! mDNS_busy (…"，并访问全局量 LAB_00153d96，根据条件分支处理。
// 名称：mDNS_Unlock_
// 地址：0x153d44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_Unlock_(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = *(int *)(param_1 + 0x30);
  iVar4 = *(int *)(param_1 + 0x2c) + -1;
  *(int *)(param_1 + 0x2c) = iVar4;
  if (iVar4 != iVar1) {
    LogMsgWithLevel(0,"%s: mDNS_Unlock: Locking failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    param_2,iVar4,iVar1);
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  if (iVar1 != 0) goto mDNSPlatformUnlock;
  iVar4 = *(int *)(param_1 + 0xdc);
  iVar1 = iVar4 + 0x78000000;
  if (*(int *)(param_1 + 0x14) == 0) {
    if (((*(int *)(param_1 + 0x134) == 0) ||
        (iVar1 = *(int *)(*(int *)(param_1 + 0x134) + 8), iVar1 != 0)) &&
       (*(int *)(param_1 + 0x140) == 0)) {
      for (piVar2 = *(int **)(param_1 + 0x1fc8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        if (*(char *)(piVar2 + 1) != '\x02') goto LAB_00153d96;
      }
      if (((*(int *)(param_1 + 0x1fd0) == 0) && (*(int *)(param_1 + 0x2894) == 0)) &&
         (*(char *)(param_1 + 0x114) == '\0')) {
        iVar5 = *(int *)(param_1 + 0x1fe8);
        iVar3 = *(int *)(param_1 + 0x1fe4);
        if (iVar1 - *(int *)(param_1 + 0x1fe4) < 1) {
          iVar3 = iVar1;
        }
        iVar1 = *(int *)(param_1 + 0x100);
        if (iVar3 - *(int *)(param_1 + 0x100) < 1) {
          iVar1 = iVar3;
        }
        if ((iVar5 != 0) && (0 < iVar1 - iVar5)) {
          iVar1 = iVar5;
        }
        iVar5 = *(int *)(param_1 + 0x120);
        iVar3 = *(int *)(param_1 + 0xf0);
        if (iVar1 - *(int *)(param_1 + 0xf0) < 1) {
          iVar3 = iVar1;
        }
        iVar1 = *(int *)(param_1 + 0x104);
        if (iVar3 - *(int *)(param_1 + 0x104) < 1) {
          iVar1 = iVar3;
        }
        if (iVar5 == 0) {
          if ((*(int *)(param_1 + 0x124) != 0) && (0 < iVar1 - *(int *)(param_1 + 0x128))) {
            iVar1 = *(int *)(param_1 + 0x128);
          }
        }
        else if (0 < iVar1 - iVar5) {
          iVar1 = iVar5;
        }
        iVar3 = *(int *)(param_1 + 0xec);
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 0xf4);
          if (iVar1 - *(int *)(param_1 + 0xf4) < 1) {
            iVar3 = iVar1;
          }
          iVar1 = *(int *)(param_1 + 0xf8);
          if (iVar3 - *(int *)(param_1 + 0xf8) < 1) {
            iVar1 = iVar3;
          }
          iVar3 = *(int *)(param_1 + 0xfc);
          if (iVar1 - *(int *)(param_1 + 0xfc) < 1) {
            iVar3 = iVar1;
          }
        }
        else if (iVar1 - iVar3 < 1) {
          iVar3 = iVar1;
        }
        iVar1 = *(int *)(param_1 + 300);
        if (iVar3 - *(int *)(param_1 + 300) < 1) {
          iVar1 = iVar3;
        }
        goto LAB_00153d98;
      }
    }
LAB_00153d96:
    iVar1 = iVar4;
  }
LAB_00153d98:
  *(int *)(param_1 + 0xe4) = iVar1;
  if (iVar4 == 0) {
    LogMsgWithLevel(0,"%s: mDNS_Unlock: ERROR! m->timenow aready zero",param_2);
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
mDNSPlatformUnlock:
  mDNSPlatformUnlock(param_1);
  return;
}
