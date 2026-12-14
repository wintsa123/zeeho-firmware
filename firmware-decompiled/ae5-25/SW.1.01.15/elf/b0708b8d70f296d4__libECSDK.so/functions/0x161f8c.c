// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、s、ResourceRecordAnswersQuestion、LocalOnlyRecordAnswersQuestion，使用字符串 "AnswerAllLocalQuestionsWithLocalAuthRecord ER…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00161f8c
// 地址：0x161f8c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00161f8c(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  iVar3 = *(int *)(param_1 + 0x138);
  if (iVar3 != 0) {
    uVar2 = DNSTypeName(*(undefined2 *)(iVar3 + 0x234));
    LogMsgWithLevel(0,
                    "AnswerAllLocalQuestionsWithLocalAuthRecord ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,iVar3 + 0x134,uVar2);
  }
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x13c);
  piVar4 = (int *)*(int *)(param_1 + 0x13c);
  while ((piVar1 = piVar4, piVar1 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x140) != piVar1))) {
    if (*(uint *)(param_2 + 0x78) < 2) {
      iVar3 = ResourceRecordAnswersQuestion(param_2 + 4,piVar1);
    }
    else {
      iVar3 = LocalOnlyRecordAnswersQuestion(param_2,piVar1);
    }
    if (iVar3 != 0) {
      FUN_00161d98(param_1,param_2,param_3);
    }
    piVar4 = *(int **)(param_1 + 0x138);
    if (*(int **)(param_1 + 0x138) == piVar1) {
      piVar4 = (int *)*piVar1;
      *(int **)(param_1 + 0x138) = piVar4;
    }
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  if (1 < *(int *)(param_2 + 0x78) - 2U) {
    return;
  }
  *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x130);
  piVar4 = (int *)*(int *)(param_1 + 0x130);
  while ((piVar1 = piVar4, piVar1 != (int *)0x0 && ((int *)*(int *)(param_1 + 0x134) != piVar1))) {
    if (*(uint *)(param_2 + 0x78) < 2) {
      iVar3 = ResourceRecordAnswersQuestion(param_2 + 4,piVar1);
    }
    else {
      iVar3 = LocalOnlyRecordAnswersQuestion(param_2,piVar1);
    }
    if (iVar3 != 0) {
      FUN_00161d98(param_1,param_2,param_3);
    }
    piVar4 = *(int **)(param_1 + 0x138);
    if (*(int **)(param_1 + 0x138) == piVar1) {
      piVar4 = (int *)*piVar1;
      *(int **)(param_1 + 0x138) = piVar4;
    }
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}
