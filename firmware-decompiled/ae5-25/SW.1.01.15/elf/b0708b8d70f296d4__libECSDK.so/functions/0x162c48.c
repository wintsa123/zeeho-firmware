// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 DNSTypeName、LogMsgWithLevel、s、DomainNameHashValue、CacheGroupForName，使用字符串 "CacheRecordRmvEventsForQuestion: ERROR m->Cur…"，并访问全局量 LAB_00162c86，根据条件分支处理。
// 名称：FUN_00162c48
// 地址：0x162c48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00162c48(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;

  iVar5 = *(int *)(param_1 + 0x138);
  if (iVar5 != 0) {
    uVar1 = DNSTypeName(*(undefined2 *)(iVar5 + 0x234));
    LogMsgWithLevel(0,
                    "CacheRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)"
                    ,iVar5 + 0x134,uVar1);
  }
  for (piVar4 = *(int **)(param_1 + 0x134); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if (param_2 == piVar4) goto LAB_00162c86;
  }
  if ((char)param_2[0x2e] == '\0') {
    piVar4 = param_2 + 0x4d;
    *(int **)(param_1 + 0x138) = param_2;
    uVar2 = DomainNameHashValue(piVar4);
    iVar5 = CacheGroupForName(param_1,uVar2 % 499,param_2[1],piVar4);
    if (iVar5 != 0) {
      for (piVar6 = *(int **)(iVar5 + 8); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (*(char *)(piVar6 + 1) == -0x10) {
          if (mDNS_LoggingEnabled != 0) {
            uVar1 = GetRRDisplayString_rdb(piVar6 + 1,piVar6[9] + 4,param_1 + 0x37);
            uVar3 = DNSTypeName((short)param_2[0x8d]);
            LogMsgWithLevel(3,
                            "CacheRecordRmvEventsForCurrentQuestion: CacheRecord %s Suppressing RMV events for question %p %##s (%s), CRActiveQuestion %p, CurrentAnswers %d"
                            ,uVar1,param_2,piVar4,uVar3,piVar6[0x10],param_2[8]);
          }
        }
        else {
          iVar7 = (int)(piVar6 + 1);
          iVar5 = SameNameRecordAnswersQuestion(iVar7,param_2);
          if (iVar5 != 0) {
            if (mDNS_LoggingEnabled != 0) {
              uVar1 = GetRRDisplayString_rdb(iVar7,piVar6[9] + 4,param_1 + 0x37);
              LogMsgWithLevel(3,
                              "CacheRecordRmvEventsForCurrentQuestion: Calling AnswerCurrentQuestionWithResourceRecord (RMV) for question %##s using resource record %s LocalAnswers %d"
                              ,piVar4,uVar1,(char)param_2[0x2e]);
            }
            param_2[8] = param_2[8] + -1;
            if (0x400 < *(ushort *)(piVar6 + 4)) {
              param_2[9] = param_2[9] + -1;
            }
            if ((int)((uint)*(byte *)(piVar6 + 1) << 0x1b) < 0) {
              param_2[10] = param_2[10] + -1;
            }
            if (param_2 == (int *)piVar6[0x10]) {
              piVar8 = *(int **)(param_1 + 0x130);
              if (piVar8 != (int *)0x0) {
                do {
                  if ((((param_2 != piVar8) && (0 < piVar8[4])) && (piVar8[0xe] == 0)) &&
                     (iVar5 = ResourceRecordAnswersQuestion(iVar7,piVar8), iVar5 != 0)) {
                    if (mDNS_LoggingEnabled != 0) {
                      uVar1 = GetRRDisplayString_rdb(iVar7,piVar6[9] + 4,param_1 + 0x37);
                      LogMsgWithLevel(3,
                                      "CacheRecordRmvEventsForCurrentQuestion: Updating CRActiveQuestion to %p for cache record %s, Original question CurrentAnswers %d, new question CurrentAnswers %d, SuppressUnusable %d, SuppressQuery %d"
                                      ,piVar8,uVar1,param_2[8],piVar8[8],piVar8[0x92],piVar8[0x2d]);
                    }
                    piVar6[0x10] = (int)piVar8;
                    goto LAB_00162d4e;
                  }
                  piVar8 = (int *)*piVar8;
                } while (piVar8 != (int *)0x0);
              }
              piVar6[0x10] = 0;
              *(int *)(param_1 + 0x150) = *(int *)(param_1 + 0x150) + -1;
            }
LAB_00162d4e:
            AnswerCurrentQuestionWithResourceRecord(param_1,piVar6,0);
            if (param_2 != *(int **)(param_1 + 0x138)) goto LAB_00162dd8;
          }
        }
      }
    }
    if (*(int **)(param_1 + 0x138) != param_2) {
LAB_00162dd8:
      *(undefined4 *)(param_1 + 0x138) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x138) = 0;
  }
  else {
LAB_00162c86:
    if (mDNS_LoggingEnabled != 0) {
      uVar1 = DNSTypeName((short)param_2[0x8d]);
      LogMsgWithLevel(3,"CacheRecordRmvEventsForQuestion: Question %p %##s (%s) is a new question",
                      param_2,param_2 + 0x4d,uVar1);
    }
  }
  return 1;
}
