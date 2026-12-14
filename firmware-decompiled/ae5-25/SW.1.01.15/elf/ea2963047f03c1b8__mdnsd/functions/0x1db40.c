// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033476、FUN_00034170、FUN_0003cd9c、s、FUN_00015f06，使用字符串 "AnswerCurrentQuestionWithResourceRecord: Ques…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001db40
// 地址：0x1db40
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001db40(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  bool bVar6;
  undefined1 auStack_d8 [4];
  undefined1 auStack_d4 [180];

  iVar4 = *(int *)(param_1 + 700);
  if (((param_3 == 0) || (*(short *)(iVar4 + 0x270) == 5)) || (*(char *)(param_2 + 4) == -0x10)) {
    bVar6 = false;
  }
  else {
    bVar6 = *(short *)(param_2 + 6) == 5;
  }
  if ((*(char *)(iVar4 + 0x280) != '\0') &&
     ((param_3 == 0 || ((*(char *)(param_2 + 4) == -0x10 && (param_3 == 1)))))) {
    *(undefined4 *)(iVar4 + 0xc4) = 1;
    *(undefined4 *)(iVar4 + 200) = 0;
  }
  if (*(char *)(iVar4 + 0xbd) != '\0') {
    if (DAT_0007ad18 == 0) {
      return;
    }
    uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    uVar2 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,
                 "AnswerCurrentQuestionWithResourceRecord: Question %p %##s (%s) not answering with record %s due to LOAddressAnswers %d"
                 ,iVar4,iVar4 + 0x170,uVar1,uVar2,*(undefined1 *)(iVar4 + 0xbd));
    return;
  }
  if (((*(char *)(iVar4 + 0x278) != '\0') && (*(char *)(iVar4 + 0xbc) != '\0')) ||
     (*(char *)(iVar4 + 0x14a) != '\0')) {
    if (*(char *)(iVar4 + 0x27a) == '\0') {
      return;
    }
    if (*(char *)(param_2 + 4) != -0x10) {
      return;
    }
    if (*(int *)(param_1 + 0x234) - *(int *)(iVar4 + 0xc0) < 0) {
      return;
    }
  }
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x234);
  if (param_3 == 1) {
    if ((*(int *)(iVar4 + 0x3c) == 0) && (*(int *)(param_2 + 0x44) != iVar4)) {
      if (*(int *)(param_2 + 0x44) == 0) {
        *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
      }
      *(int *)(param_2 + 0x44) = iVar4;
      FUN_00015f06(param_1,param_2);
    }
    if ((*(char *)(iVar4 + 0x275) == '\0') && (-1 < (int)((uint)*(byte *)(param_2 + 4) << 0x1b)))
    goto LAB_0001dc54;
  }
  else if ((param_3 != 2) || (*(int *)(iVar4 + 0xb0) != 0)) goto LAB_0001dc54;
  iVar3 = DAT_0006414c;
  if (((0 < *(int *)(iVar4 + 0x10)) && (*(int *)(iVar4 + 0x3c) == 0)) &&
     ((*(short *)(iVar4 + 0x16e) == 0 || (*(char *)(iVar4 + 0x274) == '\0')))) {
    uVar1 = *(undefined4 *)(param_1 + 0x234);
    *(undefined4 *)(iVar4 + 0xc) = uVar1;
    *(undefined4 *)(iVar4 + 0xb4) = uVar1;
    *(undefined4 *)(iVar4 + 0x1c) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    *(undefined1 *)(iVar4 + 0xec) = 0;
    *(int *)(iVar4 + 0x10) = iVar3 * 0xe10;
  }
LAB_0001dc54:
  if ((*(int *)(param_2 + 0x38) == 0) &&
     (((*(char *)(param_2 + 4) != -0x10 &&
       ((*(short *)(iVar4 + 0x270) == 0x2f || (iVar3 = FUN_00031e32(param_2 + 4), iVar3 == 0)))) ||
      ((param_3 != 0 && (((param_3 == 6 || (param_3 == 3)) || (*(char *)(iVar4 + 0x277) != '\0')))))
      ))) {
    if (((*(int *)(iVar4 + 0x2a0) != 0) && (*(char *)(iVar4 + 0x112) == '\0')) &&
       ((!bVar6 || (*(char *)(iVar4 + 0x277) != '\0')))) {
      iVar3 = *(int *)(param_1 + 0x28) + 1;
      *(int *)(param_1 + 0x28) = iVar3;
      if (iVar3 != *(int *)(param_1 + 0x24)) {
        FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x24),iVar3);
      }
      puVar5 = (undefined1 *)(param_2 + 4);
      if ((*(short *)(iVar4 + 0x270) != 0x2f) && (iVar3 = FUN_00031e32(puVar5), iVar3 != 0)) {
        FUN_0001830c(param_1,auStack_d8,iVar4 + 0x170,*(undefined4 *)(iVar4 + 4),
                     *(undefined2 *)(iVar4 + 0x270),*(undefined2 *)(iVar4 + 0x272),1,
                     *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(iVar4 + 0xdc));
        puVar5 = auStack_d4;
      }
      (**(code **)(iVar4 + 0x2a0))(param_1,iVar4,puVar5,param_3);
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x24),
                     *(int *)(param_1 + 0x28));
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    if (*(int *)(param_1 + 700) == iVar4) {
      if ((param_3 == 1) && (*(char *)(iVar4 + 0xcc) == '\0')) {
        if (*(char *)(iVar4 + 0x280) != '\0') {
          if (*(int *)(iVar4 + 0xc4) != 1) {
            return;
          }
          if (*(int *)(iVar4 + 0xdc) == 0) {
            return;
          }
          *(undefined4 *)(iVar4 + 0xc4) = 2;
          iVar3 = *(int *)(param_1 + 0x28) + 1;
          *(int *)(param_1 + 0x28) = iVar3;
          if (iVar3 != *(int *)(param_1 + 0x24)) {
            FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x24),iVar3);
          }
          FUN_00011e4e(param_1,0,iVar4);
          if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
            FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                         "AnswerCurrentQuestionWithResourceRecord",*(int *)(param_1 + 0x24),
                         *(int *)(param_1 + 0x28));
          }
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          return;
        }
        if (!bVar6) {
          return;
        }
      }
      else {
        if (!bVar6) {
          return;
        }
        if (*(char *)(iVar4 + 0x280) != '\0') {
          return;
        }
        if (*(char *)(iVar4 + 0xcc) != '\0') {
          return;
        }
      }
      FUN_0001d198(param_1,iVar4,param_2 + 4);
    }
  }
  return;
}
