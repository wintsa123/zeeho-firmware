// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s、FUN_000324dc、FUN_0003debc，使用字符串 "CacheRecordRmvEventsForQuestion: ERROR m->Cur…"，并访问全局量 LAB_0001e394，根据条件分支处理。
// 名称：FUN_0001e1e0
// 地址：0x1e1e0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined1 FUN_0001e1e0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar4 = *(int *)(param_1 + 700);
  if (iVar4 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(0,
                 "CacheRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)",
                 iVar4 + 0x170,uVar1);
  }
  for (piVar3 = *(int **)(param_1 + 0x2b8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((int *)param_2 == piVar3) goto LAB_0001e394;
  }
  if (*(char *)(param_2 + 0xbd) == '\0') {
    iVar6 = param_2 + 0x170;
    *(int *)(param_1 + 700) = param_2;
    uVar1 = FUN_000324dc(iVar6);
    FUN_0003debc(uVar1,499);
    iVar4 = FUN_00015ad8(param_1,extraout_r1,*(undefined4 *)(param_2 + 4),iVar6);
    if (iVar4 != 0) {
      for (piVar3 = *(int **)(iVar4 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (*(char *)(piVar3 + 1) == -0x10) {
          if (DAT_0007ad18 != 0) {
            uVar1 = FUN_00034170(piVar3 + 1,piVar3[9] + 4,param_1 + 0x2f);
            uVar2 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
            FUN_0003cd9c(3,
                         "CacheRecordRmvEventsForCurrentQuestion: CacheRecord %s Suppressing RMV events for question %p %##s (%s), CRActiveQuestion %p, CurrentAnswers %d"
                         ,uVar1,param_2,iVar6,uVar2,piVar3[0x11],*(undefined4 *)(param_2 + 0x20));
          }
        }
        else {
          iVar7 = (int)(piVar3 + 1);
          iVar4 = FUN_00033604(iVar7,param_2);
          if (iVar4 != 0) {
            if (DAT_0007ad18 != 0) {
              uVar1 = FUN_00034170(iVar7,piVar3[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,
                           "CacheRecordRmvEventsForCurrentQuestion: Calling AnswerCurrentQuestionWithResourceRecord (RMV) for question %##s using resource record %s LocalAnswers %d"
                           ,iVar6,uVar1,*(undefined1 *)(param_2 + 0xbd));
            }
            *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + -1;
            if (0x400 < *(ushort *)(piVar3 + 4)) {
              *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + -1;
            }
            if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1b) < 0) {
              *(int *)(param_2 + 0x2c) = *(int *)(param_2 + 0x2c) + -1;
            }
            if (param_2 == piVar3[0x11]) {
              for (piVar5 = *(int **)(param_1 + 0x2b4); piVar5 != (int *)0x0;
                  piVar5 = (int *)*piVar5) {
                if (((((int *)param_2 != piVar5) && (0 < piVar5[4])) && (piVar5[0xf] == 0)) &&
                   (iVar4 = FUN_000336f0(iVar7,piVar5), iVar4 != 0)) {
                  if (DAT_0007ad18 != 0) {
                    uVar1 = FUN_00034170(iVar7,piVar3[9] + 4,param_1 + 0x2f);
                    FUN_0003cd9c(3,
                                 "CacheRecordRmvEventsForCurrentQuestion: Updating CRActiveQuestion to %p for cache record %s, Original question CurrentAnswers %d, new question CurrentAnswers %d, SuppressUnusable %d, SuppressQuery %d"
                                 ,piVar5,uVar1,*(undefined4 *)(param_2 + 0x20),piVar5[8],
                                 *(undefined1 *)(piVar5 + 0x9e),*(undefined1 *)(piVar5 + 0x2f));
                  }
                  break;
                }
              }
              piVar3[0x11] = (int)piVar5;
              if (piVar5 == (int *)0x0) {
                *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + -1;
              }
            }
            FUN_0001db40(param_1,piVar3,0);
            if (param_2 != *(int *)(param_1 + 700)) goto LAB_0001e244;
          }
        }
      }
    }
    if (*(int *)(param_1 + 700) != param_2) {
LAB_0001e244:
      *(undefined4 *)(param_1 + 700) = 0;
      return 0;
    }
    *(undefined4 *)(param_1 + 700) = 0;
  }
  else {
LAB_0001e394:
    if (DAT_0007ad18 != 0) {
      uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
      FUN_0003cd9c(3,"CacheRecordRmvEventsForQuestion: Question %p %##s (%s) is a new question",
                   param_2,param_2 + 0x170,uVar1);
    }
  }
  return 1;
}
