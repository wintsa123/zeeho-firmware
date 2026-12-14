// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dc60、FUN_0003cd9c，使用字符串 "None"，并访问全局量 DAT_00042370，根据条件分支处理。
// 名称：FUN_0002987c
// 地址：0x2987c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0002987c(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,ushort param_6,
                 uint param_7,undefined4 param_8)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined *puVar9;

  uVar3 = param_7;
  uVar2 = param_6;
  cVar1 = *(char *)(param_2 + 0x34);
  uVar8 = (uint)param_6;
  if (cVar1 == '\0') {
    puVar9 = &DAT_00042370;
  }
  else if (cVar1 == '\x01') {
    puVar9 = &DAT_0004027f;
  }
  else if (cVar1 == '\x02') {
    puVar9 = &DAT_0004027b;
  }
  else {
    puVar9 = &DAT_000478af;
  }
  *(int *)(param_2 + 0x10) = param_4;
  iVar5 = DAT_0006414c;
  if (((param_4 == 0) && (param_7 != 0)) && (uVar8 != 0)) {
    uVar4 = FUN_0003dc60(999999999,DAT_0006414c);
    if (uVar3 <= uVar4) {
      uVar4 = uVar3;
    }
    iVar5 = uVar4 * iVar5 + *(int *)(param_1 + 0x234);
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    *(int *)(param_2 + 4) = iVar5;
    if (((*(int *)(param_2 + 0x24) != param_5) || (*(ushort *)(param_2 + 0x38) != uVar8)) &&
       (DAT_0007ad18 != 0)) {
      iVar5 = *(int *)(param_2 + 0x14);
      if (iVar5 == 0) {
        pcVar7 = "None    ";
      }
      else if (iVar5 == 1) {
        pcVar7 = "NAT-PMP ";
      }
      else if (iVar5 == 2) {
        pcVar7 = "UPnP/IGD";
      }
      else {
        pcVar7 = "Unknown ";
        if (iVar5 == 3) {
          pcVar7 = "PCP     ";
        }
      }
      FUN_0003cd9c(3,
                   "natTraversalHandlePortMapReplyWithAddress: %p %s Response %s Port %5d External %.4a:%d changed to %.4a:%d lease %d"
                   ,param_2,pcVar7,puVar9,
                   CONCAT11(*(undefined1 *)(param_2 + 0x36),*(undefined1 *)(param_2 + 0x37)),
                   param_2 + 0x24,
                   CONCAT11(*(undefined1 *)(param_2 + 0x38),*(undefined1 *)(param_2 + 0x39)),
                   &param_5,(uint)(uVar2 >> 8) | (uVar8 & 0xff) << 8,uVar4);
    }
    *(undefined4 *)(param_2 + 0x1c) = param_3;
    *(int *)(param_2 + 0x24) = param_5;
    if (*(char *)(param_2 + 0x34) != '\0') {
      *(ushort *)(param_2 + 0x38) = uVar2;
    }
    *(undefined4 *)(param_2 + 0x14) = param_8;
    iVar5 = (*(int *)(param_2 + 4) - *(int *)(param_1 + 0x234)) / 2;
    if (iVar5 < DAT_0006414c * 2) {
      iVar5 = DAT_0006414c * 2;
    }
    *(int *)(param_2 + 8) = iVar5;
    *(int *)(param_2 + 0xc) = iVar5 + *(int *)(param_1 + 0x234);
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x234);
  }
  else {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,
                   "natTraversalHandlePortMapReplyWithAddress: %p Response %s Port %5d External %.4a:%d lease %d error %d"
                   ,param_2,puVar9,
                   CONCAT11(*(undefined1 *)(param_2 + 0x36),*(undefined1 *)(param_2 + 0x37)),
                   &param_5,(uint)(param_6 >> 8) | (uVar8 & 0xff) << 8,param_7,param_4);
    }
    iVar5 = DAT_0006414c * 900;
    *(int *)(param_2 + 8) = iVar5;
    *(int *)(param_2 + 0xc) = iVar5 + *(int *)(param_1 + 0x234);
    if (param_4 == 2) {
      uVar6 = 0xfffeffe3;
    }
    else {
      if (4 < param_4 - 1U) {
        return;
      }
      uVar6 = 0xfffeffe4;
    }
    *(undefined4 *)(param_2 + 0x10) = uVar6;
  }
  return;
}
