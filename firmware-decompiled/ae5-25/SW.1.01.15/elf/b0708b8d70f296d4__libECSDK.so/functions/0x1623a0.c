// 功能：实现 AnswerCurrentQuestionWithResourceRecord：处理相关业务逻辑；调用 GetRRDisplayString_rdb、verbosedebugf_、DNSTypeName、LogMsgWithLevel、s，使用字符串 "AnswerCurrentQuestionWithResourceRecord:%4lu …"，并访问全局量 DAT_002b7ec0，根据条件分支处理。
// 名称：AnswerCurrentQuestionWithResourceRecord
// 地址：0x1623a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void AnswerCurrentQuestionWithResourceRecord(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  bool bVar11;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [152];

  iVar7 = *(int *)(param_1 + 0x138);
  uVar3 = *(undefined4 *)(iVar7 + 0x20);
  if (param_3 == 0) {
    puVar10 = &DAT_002b7ec0;
    bVar1 = false;
  }
  else if (*(short *)(iVar7 + 0x234) == 5) {
    bVar1 = false;
    puVar10 = &DAT_002b7ebc;
  }
  else if (*(char *)(param_2 + 4) == -0x10) {
    bVar1 = false;
    puVar10 = &DAT_002b7ebc;
  }
  else {
    puVar10 = &DAT_002b7ebc;
    bVar1 = *(short *)(param_2 + 6) == 5;
  }
  iVar8 = param_2 + 4;
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  iVar9 = param_1 + 0x37;
  uVar2 = GetRRDisplayString_rdb(iVar8,*(int *)(param_2 + 0x24) + 4,iVar9);
  verbosedebugf_("AnswerCurrentQuestionWithResourceRecord:%4lu %s TTL %d %s",uVar3,puVar10,uVar4,
                 uVar2);
  if (*(char *)(iVar7 + 0xb8) != '\0') {
    if (mDNS_LoggingEnabled == 0) {
      return;
    }
    uVar3 = DNSTypeName(*(undefined2 *)(iVar7 + 0x234));
    uVar2 = GetRRDisplayString_rdb(iVar8,*(int *)(param_2 + 0x24) + 4,iVar9);
    LogMsgWithLevel(3,
                    "AnswerCurrentQuestionWithResourceRecord: Question %p %##s (%s) not answering with record %s due to LOAddressAnswers %d"
                    ,iVar7,iVar7 + 0x134,uVar3,uVar2,*(undefined1 *)(iVar7 + 0xb8));
    return;
  }
  if ((*(int *)(iVar7 + 0x248) == 0) || (*(int *)(iVar7 + 0xb4) == 0)) {
    iVar5 = *(int *)(param_1 + 0xdc);
  }
  else {
    if (*(char *)(iVar7 + 0x250) == '\0') {
      return;
    }
    if (*(char *)(param_2 + 4) != -0x10) {
      return;
    }
    iVar5 = *(int *)(param_1 + 0xdc);
    if (iVar5 - *(int *)(iVar7 + 0xbc) < 0) {
      return;
    }
  }
  *(int *)(param_2 + 0x3c) = iVar5;
  if (param_3 == 1) {
    if ((*(int *)(iVar7 + 0x38) == 0) && (iVar5 = *(int *)(param_2 + 0x40), iVar5 != iVar7)) {
      if (iVar5 == 0) {
        *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + 1;
        iVar5 = *(int *)(param_2 + 0x40);
      }
      uVar3 = GetRRDisplayString_rdb(iVar8,*(int *)(param_2 + 0x24) + 4,iVar9);
      debugf_("AnswerCurrentQuestionWithResourceRecord: Updating CRActiveQuestion from %p to %p for cache record %s, CurrentAnswer %d"
              ,iVar5,iVar7,uVar3,*(undefined4 *)(iVar7 + 0x20));
      *(int *)(param_2 + 0x40) = iVar7;
      FUN_0015ad5c(param_1,param_2);
    }
    if ((*(int *)(iVar7 + 0x23c) != 0) || ((int)((uint)*(byte *)(param_2 + 4) << 0x1b) < 0))
    goto LAB_00162452;
  }
  else if ((param_3 == 2) && (*(int *)(iVar7 + 0xa8) == 0)) {
LAB_00162452:
    if (((0 < *(int *)(iVar7 + 0x10)) && (*(int *)(iVar7 + 0x38) == 0)) &&
       ((*(short *)(iVar7 + 0x132) == 0 || (*(int *)(iVar7 + 0x238) == 0)))) {
      *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(param_1 + 0xdc);
      uVar3 = *(undefined4 *)(param_1 + 0xdc);
      *(undefined4 *)(iVar7 + 0x1c) = 0;
      *(undefined4 *)(iVar7 + 0xac) = uVar3;
      *(undefined4 *)(iVar7 + 0xa8) = 0;
      *(int *)(iVar7 + 0x10) = mDNSPlatformOneSecond * 0xe10;
      uVar3 = DNSTypeName(*(undefined2 *)(iVar7 + 0x234));
      debugf_("AnswerCurrentQuestionWithResourceRecord: Set MaxQuestionInterval for %##s (%s)",
              iVar7 + 0x134,uVar3);
    }
  }
  if (*(int *)(param_2 + 0x34) != 0) {
    return;
  }
  if (*(char *)(param_2 + 4) == -0x10) {
LAB_0016258a:
    if (param_3 == 0) {
      return;
    }
    if (*(int *)(iVar7 + 0x244) == 0) {
      return;
    }
  }
  else {
    uVar6 = (uint)*(ushort *)(iVar7 + 0x234);
    if (uVar6 != 0x2f) {
      bVar11 = uVar6 == 0xfe;
      if (uVar6 < 0xff) {
        bVar11 = *(short *)(param_2 + 6) == 0x2f;
      }
      if ((bVar11) &&
         (((uint)*(byte *)(*(int *)(param_2 + 0x24) + (uint)(*(ushort *)(iVar7 + 0x234) >> 3) + 4) &
          0x80 >> (uVar6 & 7)) == 0)) goto LAB_0016258a;
    }
  }
  if ((*(int *)(iVar7 + 0x25c) != 0) && (*(char *)(iVar7 + 0xfe) == '\0')) {
    if ((bVar1) && (*(int *)(iVar7 + 0x244) == 0)) goto LAB_001624f8;
    iVar9 = *(int *)(param_1 + 0x30) + 1;
    *(int *)(param_1 + 0x30) = iVar9;
    if (iVar9 != *(int *)(param_1 + 0x2c)) {
      LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x2c),iVar9);
    }
    uVar6 = (uint)*(ushort *)(iVar7 + 0x234);
    if (uVar6 == 0x2f) {
LAB_001624c2:
      (**(code **)(iVar7 + 0x25c))(param_1,iVar7,iVar8,param_3);
    }
    else {
      bVar11 = uVar6 == 0xfe;
      if (uVar6 < 0xff) {
        bVar11 = *(short *)(param_2 + 6) == 0x2f;
      }
      if ((!bVar11) ||
         (((uint)*(byte *)(*(int *)(param_2 + 0x24) + (uint)(*(ushort *)(iVar7 + 0x234) >> 3) + 4) &
          0x80 >> (uVar6 & 7)) != 0)) goto LAB_001624c2;
      MakeNegativeCacheRecord
                (param_1,auStack_c0,iVar7 + 0x134,*(undefined4 *)(iVar7 + 4),uVar6,
                 *(undefined2 *)(iVar7 + 0x236),1,*(undefined4 *)(param_2 + 0x1c),
                 *(undefined4 *)(iVar7 + 200));
      (**(code **)(iVar7 + 0x25c))(param_1,iVar7,auStack_bc,param_3);
    }
    iVar9 = *(int *)(param_1 + 0x30);
    if (*(int *)(param_1 + 0x2c) != iVar9) {
      LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                      "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x2c),iVar9);
      iVar9 = *(int *)(param_1 + 0x30);
    }
    *(int *)(param_1 + 0x30) = iVar9 + -1;
  }
  if (!bVar1) {
    return;
  }
LAB_001624f8:
  if (*(int *)(param_1 + 0x138) == iVar7) {
    FUN_00161c04(param_1,iVar7,iVar8);
  }
  return;
}
