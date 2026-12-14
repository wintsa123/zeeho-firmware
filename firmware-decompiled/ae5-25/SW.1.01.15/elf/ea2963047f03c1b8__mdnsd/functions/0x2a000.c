// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00033476、s，使用字符串 "%s: Lock not held! mDNS_busy (%ld) mDNS_reent…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002a000
// 地址：0x2a000
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002a000(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_2 + 0xdc);
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28) + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)","PenalizeDNSServer",
                 *(int *)(param_1 + 0x24),*(int *)(param_1 + 0x28));
  }
  if (DAT_0007ad18 != 0) {
    iVar5 = *(int *)(param_2 + 0xdc);
    if (iVar5 != 0) {
      iVar5 = iVar5 + 0xc;
    }
    uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    FUN_0003cd9c(3,
                 "PenalizeDNSServer: Penalizing DNS server %#a question for question %p %##s (%s) SuppressUnusable %d"
                 ,iVar5,param_2,param_2 + 0x170,uVar1,*(undefined1 *)(param_2 + 0x278));
  }
  if (*(short *)(param_2 + 0x148) == 0) {
    *(short *)(param_2 + 0x148) = (short)param_3;
  }
  if (*(int *)(param_2 + 0xdc) == 0) goto LAB_0002a0b4;
  if (DAT_0007ac9d == '\0') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"PenalizeDNSServer: Strict Unicast Ordering is FALSE");
    }
    if (*(short *)(param_2 + 0x270) != 0xc) {
      uVar3 = (param_3 & 0xffff) >> 8 & 0xf;
      if ((uVar3 - 1 < 2) || (uVar3 - 4 < 2)) {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,
                       "PenalizeDNSServer: Not Penalizing DNS Server since it at least responded with rcode %d"
                      );
        }
      }
      else {
        if (DAT_0007ad18 != 0) {
          FUN_0003cd9c(3,"PenalizeDNSServer: Penalizing question type %d",
                       *(short *)(param_2 + 0x270));
        }
        iVar5 = DAT_0006414c * 0x3c + *(int *)(param_1 + 0x234);
        if (iVar5 == 0) {
          iVar5 = 1;
        }
        *(int *)(*(int *)(param_2 + 0xdc) + 0x128) = iVar5;
      }
      goto LAB_0002a0b4;
    }
    if (DAT_0007ad18 == 0) goto LAB_0002a0b4;
    pcVar2 = "PenalizeDNSServer: Not Penalizing PTR question";
  }
  else {
    if (DAT_0007ad18 == 0) goto LAB_0002a0b4;
    pcVar2 = "PenalizeDNSServer: Strict Unicast Ordering is TRUE";
  }
  FUN_0003cd9c(3,pcVar2);
LAB_0002a0b4:
  iVar5 = FUN_00018654(param_1,param_2);
  if (iVar4 == iVar5) {
    if (iVar4 == 0) {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(3,"PenalizeDNSServer: GetServerForQuestion returned the same server NULL");
        return;
      }
    }
    else {
      FUN_0003cd9c(0,
                   "PenalizeDNSServer: ERROR!! GetServerForQuestion returned the same server %#a:%d"
                   ,iVar4 + 0xc,
                   CONCAT11(*(undefined1 *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x21)));
      *(undefined4 *)(param_2 + 0x10) = 0;
    }
  }
  else {
    FUN_000265e0(param_1,param_2,iVar5);
    if (iVar5 == 0) {
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,"PenalizeDNSServer: Server for %p, %##s (%s) changed to NULL, Interval %d",
                     param_2,param_2 + 0x170,uVar1,*(undefined4 *)(param_2 + 0x10));
      }
    }
    else {
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        iVar4 = *(int *)(param_2 + 0xdc);
        FUN_0003cd9c(3,"PenalizeDNSServer: Server for %##s (%s) changed to %#a:%d (%##s)",
                     param_2 + 0x170,uVar1,iVar4 + 0xc,
                     CONCAT11(*(undefined1 *)(iVar4 + 0x20),*(undefined1 *)(iVar4 + 0x21)),
                     iVar4 + 0x28);
      }
      if (*(short *)(param_2 + 0xea) == 0) {
        iVar4 = (DAT_0006414c + 2) / 3;
        *(int *)(param_2 + 0x10) = iVar4;
        *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0x234) - iVar4;
        FUN_0001584c(param_1,param_2);
      }
    }
    *(undefined1 *)(param_2 + 0xec) = 0;
  }
  return;
}
