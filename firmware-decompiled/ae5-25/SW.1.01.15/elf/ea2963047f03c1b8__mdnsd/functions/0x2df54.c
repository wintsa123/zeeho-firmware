// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033476、FUN_0003ded8、FUN_0003cd9c、s、FUN_00028b10，使用字符串 "Unable to refresh LLQ %##s (%s) - will retry …"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0002df54
// 地址：0x2df54
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002df54(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 in_stack_ffffffac;
  undefined2 uVar7;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar8;
  int local_40 [2];
  undefined2 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;

  uVar8 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  uVar7 = (undefined2)((uint)in_stack_ffffffac >> 0x10);
  if ((*(int *)(param_2 + 0x118) != 0) &&
     (((*(int *)(param_2 + 0x114) == 3 && (2 < *(short *)(param_2 + 0x120))) ||
      (*(int *)(param_2 + 0x11c) - *(int *)(param_1 + 0x234) < 0)))) {
    uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    uVar3 = FUN_0003ded8(DAT_0006414c * 900);
    FUN_0003cd9c(0,"Unable to refresh LLQ %##s (%s) - will retry in %d seconds",param_2 + 0x170,
                 uVar2,uVar3);
    FUN_00028b10(param_1,param_2);
    return;
  }
  local_40[1] = 0x20001;
  local_38 = 0;
  if (*(int *)(param_2 + 0x10c) != 0) {
    local_38 = FUN_00029bf8(param_1,param_2 + 0xf4);
  }
  local_34 = *(undefined4 *)(param_2 + 0x140);
  uStack_30 = *(undefined4 *)(param_2 + 0x144);
  iVar5 = param_1 + 0x5ce4;
  local_2c = *(undefined4 *)(param_2 + 0x118);
  FUN_000321ce(iVar5,*(undefined2 *)(param_2 + 0x16e),1);
  local_40[0] = FUN_00028c9c(iVar5,param_1 + 0x5cf0,param_2,local_40 + 1);
  if (local_40[0] == 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar4 = "sendLLQRefresh: putLLQ failed %##s (%s)";
LAB_0002e01c:
    FUN_0003cd9c(0,pcVar4,param_2 + 0x170,uVar2);
    return;
  }
  local_40[0] = FUN_00033fbe(param_1,iVar5,local_40[0],*(undefined4 *)(param_2 + 0x38),
                             param_1 + 0x7fdc);
  if (local_40[0] == 0) {
    uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar4 = "sendLLQRefresh: putHINFO failed %##s (%s)";
    goto LAB_0002e01c;
  }
  if ((*(int *)(param_2 + 0x38) != 0) && (*(char *)(*(int *)(param_2 + 0x38) + 8) != '\0')) {
    *(ushort *)(param_1 + 0x5ce8) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5ce8),*(undefined1 *)(param_1 + 0x5ce9));
    *(ushort *)(param_1 + 0x5cea) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cea),*(undefined1 *)(param_1 + 0x5ceb));
    *(ushort *)(param_1 + 0x5cec) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cec),*(undefined1 *)(param_1 + 0x5ced));
    *(ushort *)(param_1 + 0x5cee) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cee),*(undefined1 *)(param_1 + 0x5cef));
    FUN_000286b8(iVar5,local_40,*(undefined4 *)(param_2 + 0x38),0);
    *(ushort *)(param_1 + 0x5ce8) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5ce8),*(undefined1 *)(param_1 + 0x5ce9));
    *(ushort *)(param_1 + 0x5cea) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cea),*(undefined1 *)(param_1 + 0x5ceb));
    *(ushort *)(param_1 + 0x5cec) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cec),*(undefined1 *)(param_1 + 0x5ced));
    *(ushort *)(param_1 + 0x5cee) =
         CONCAT11(*(undefined1 *)(param_1 + 0x5cee),*(undefined1 *)(param_1 + 0x5cef));
    if (local_40[0] == 0) {
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      pcVar4 = "sendLLQRefresh: DNSDigest_SignMessage failed %##s (%s)";
      goto LAB_0002e01c;
    }
  }
  if (*(int *)(param_2 + 0x38) == 0) {
    if (DAT_0007ad18 != 0) {
      puVar6 = &DAT_0004027f;
LAB_0002e1b8:
      uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"sendLLQRefresh: using existing %s session %##s (%s)",puVar6,param_2 + 0x170,
                   uVar2);
    }
  }
  else {
    cVar1 = *(char *)(*(int *)(param_2 + 0x38) + 8);
    if ((cVar1 != '\0') && (*(int *)(param_2 + 0x10c) == 0)) {
      if (DAT_0007ad18 != 0) {
        uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,"sendLLQRefresh setting up new TLS session %##s (%s)",param_2 + 0x170,uVar2);
      }
      if (*(int *)(param_2 + 0xf0) == 0) {
        uVar2 = FUN_0002c65c(param_1,param_2 + 0x170,2,0x2cb59,param_2);
        *(undefined4 *)(param_2 + 0xf0) = uVar2;
        return;
      }
      uVar2 = FUN_0002b7ec(param_1,iVar5,local_40[0],1,param_2 + 0xf4,
                           CONCAT22(uVar7,*(undefined2 *)(param_2 + 0x108)),
                           *(int *)(param_2 + 0xf0) + 0x20a,param_2,0);
      *(undefined4 *)(param_2 + 0x10c) = uVar2;
      goto LAB_0002e18c;
    }
    if (DAT_0007ad18 != 0) {
      puVar6 = &DAT_0004027f;
      if (cVar1 != '\0') {
        puVar6 = &DAT_000440de;
      }
      goto LAB_0002e1b8;
    }
  }
  uVar2 = 0;
  if (*(int *)(param_2 + 0x10c) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x10c) + 4);
  }
  iVar5 = FUN_00035130(param_1,iVar5,local_40[0],0,*(undefined4 *)(param_2 + 0xd8),param_2 + 0xf4,
                       CONCAT22(uVar8,*(undefined2 *)(param_2 + 0x108)),uVar2,0,0);
  if (iVar5 != 0) {
    pcVar4 = " (TCP)";
    if (*(int *)(param_2 + 0x10c) == 0) {
      pcVar4 = "";
    }
    FUN_0003cd9c(0,"sendLLQRefresh: mDNSSendDNSMessage%s failed: %d",pcVar4,iVar5);
    if (*(int *)(param_2 + 0x10c) != 0) {
      FUN_0002b1f4();
      *(undefined4 *)(param_2 + 0x10c) = 0;
    }
  }
LAB_0002e18c:
  *(short *)(param_2 + 0x120) = *(short *)(param_2 + 0x120) + 1;
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x234);
  FUN_0001584c(param_1,param_2);
  return;
}
