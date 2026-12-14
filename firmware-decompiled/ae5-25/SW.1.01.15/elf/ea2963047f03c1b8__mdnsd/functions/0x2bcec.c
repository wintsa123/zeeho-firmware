// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0002a204、FUN_00028ab8、FUN_0003cd9c、mDNS_busy、mDNS_reentrancy，使用字符串 "%s: Lock not held! mDNS_busy (%ld) mDNS_reent…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0002bcec
// 地址：0x2bcec
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002bcec(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffffc8;
  undefined2 uVar7;
  undefined4 in_stack_ffffffcc;
  undefined2 uVar8;
  undefined4 in_stack_ffffffd0;
  undefined2 uVar9;

  uVar7 = (undefined2)((uint)in_stack_ffffffc8 >> 0x10);
  uVar8 = (undefined2)((uint)in_stack_ffffffcc >> 0x10);
  uVar9 = (undefined2)((uint)in_stack_ffffffd0 >> 0x10);
  uVar1 = FUN_0002a204(param_1,*(undefined4 *)(param_2 + 0x20));
  iVar2 = FUN_00028ab8(param_1,uVar1);
  iVar4 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x24) != iVar4 + 1) {
    FUN_0003cd9c(0,"%s: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)",
                 "SendRecordRegistration",*(int *)(param_1 + 0x24),iVar4);
    uVar7 = (undefined2)((uint)iVar4 >> 0x10);
  }
  if ((*(int *)(param_2 + 0x100) == 0) || (*(int *)(*(int *)(param_2 + 0x100) + 0x310) == 0)) {
    uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    pcVar3 = "SendRecordRegistration: No Zone information, should not happen %s";
  }
  else {
    iVar5 = param_1 + 0x5ce4;
    iVar2 = (param_1 + 0x7fdc) - iVar2;
    uVar1 = FUN_0001c86c(param_1);
    *(short *)(param_2 + 0xf2) = (short)uVar1;
    FUN_000321ce(iVar5,uVar1,0x28);
    iVar4 = FUN_00032378(iVar5,param_1 + 0x5cf0,iVar2,*(undefined4 *)(param_2 + 0xfc),
                         CONCAT22(uVar7,*(ushort *)(param_2 + 8) << 8 |
                                        *(ushort *)(param_2 + 8) >> 8));
    if (((iVar4 == 0) || (iVar4 = FUN_00029358(param_1,iVar4,param_2,iVar2), iVar4 == 0)) ||
       ((*(char *)(param_2 + 0xe8) != '\0' &&
        (iVar4 = FUN_00033e4c(iVar5,iVar4,0x1c20,iVar2), iVar4 == 0)))) {
      uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      FUN_0003cd9c(0,
                   "SendRecordRegistration: Error formatting message for %s, disabling further updates"
                   ,uVar1);
      *(undefined4 *)(param_2 + 0xe4) = 8;
      return;
    }
    if (*(char *)(param_2 + 0xf0) == '\0') {
      if (DAT_0007ad18 != 0) {
        uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"SendRecordRegistration UDP %s",uVar1);
      }
      iVar2 = *(int *)(param_2 + 0x100);
      if (iVar2 != 0) {
        uVar1 = FUN_0002a204(param_1,*(undefined4 *)(param_2 + 0x20));
        FUN_00035130(param_1,iVar5,iVar4,0,0,iVar2 + 0x30c,
                     CONCAT22(uVar9,*(undefined2 *)(iVar2 + 0x30a)),0,uVar1,0);
        goto LAB_0002be66;
      }
      uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      pcVar3 = "SendRecordRegistration:ERROR!! nta is NULL for %s";
    }
    else {
      if (DAT_0007ad18 != 0) {
        uVar6 = *(undefined4 *)(param_2 + 0x104);
        uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"SendRecordRegistration TCP %p %s",uVar6,uVar1);
      }
      if ((*(int *)(param_2 + 0x104) != 0) && (DAT_0007ad18 != 0)) {
        uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
        FUN_0003cd9c(3,"SendRecordRegistration: Disposing existing TCP connection for %s",uVar1);
      }
      if (*(int *)(param_2 + 0x104) != 0) {
        FUN_0002b1f4();
        *(undefined4 *)(param_2 + 0x104) = 0;
      }
      iVar2 = *(int *)(param_2 + 0x100);
      if (iVar2 != 0) {
        uVar1 = FUN_0002b7ec(param_1,iVar5,iVar4,1,iVar2 + 0x30c,
                             CONCAT22(uVar8,*(undefined2 *)(iVar2 + 0x30a)),iVar2 + 0x20a,0,param_2)
        ;
        *(undefined4 *)(param_2 + 0x104) = uVar1;
LAB_0002be66:
        FUN_00028e90(param_1,param_2,0);
        return;
      }
      uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      pcVar3 = "SendRecordRegistration:Private:ERROR!! nta is NULL for %s";
    }
  }
  FUN_0003cd9c(0,pcVar3,uVar1);
  return;
}
