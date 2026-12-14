// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_00031012、FUN_0003cd9c、FUN_0001d6c0、FUN_000336f0，使用字符串 "ShouldSuppressQuery: LocalOnly query not supp…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001d87c
// 地址：0x1d87c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d87c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int iVar7;

  iVar7 = param_2;
  if (*(int *)(param_2 + 0x150) == -2) {
    if (DAT_0007ad18 == 0) {
      return 0;
    }
    uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar4 = "ShouldSuppressQuery: LocalOnly query not suppressed for %##s, qtype %s";
    iVar3 = param_1;
  }
  else {
    if ((*(short *)(param_2 + 0x270) == 1) || (*(short *)(param_2 + 0x270) == 0x1c)) {
      if (*(int *)(param_2 + 0x150) != -3) {
        iVar6 = param_2 + 0x170;
        iVar3 = param_1;
        iVar2 = FUN_00031012(iVar6);
        if (iVar2 != 0) {
          for (piVar5 = *(int **)(param_1 + 0x2178); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5)
          {
            if ((*(char *)(piVar5 + 1) != '\0') && (*(char *)((int)piVar5 + 0x15f5) == '\0')) {
              if (DAT_0007ad18 == 0) {
                return 0;
              }
              FUN_0003cd9c(3,"ShouldSuppressDotLocalQuery: Found interface %s, not suppressing",
                           (int)piVar5 + 0x15b2);
              goto LAB_0001d944;
            }
          }
          *(int *)(param_1 + 700) = param_2;
          iVar2 = FUN_0001d6c0(param_1,param_2,1);
          *(undefined4 *)(param_1 + 700) = 0;
          if (iVar2 == 0) {
            piVar5 = *(int **)(param_1 + 0x2164);
            while( true ) {
              if (piVar5 == (int *)0x0) {
                if (DAT_0007ad18 != 0) {
                  uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
                  FUN_0003cd9c(3,
                               "ShouldSuppressQuery: Query suppressed for %##s, qtype %s, Local question"
                               ,iVar6,uVar1);
                }
                return 1;
              }
              iVar3 = FUN_000336f0(piVar5 + 1,param_2);
              if (iVar3 != 0) break;
              piVar5 = (int *)*piVar5;
            }
            if (DAT_0007ad18 == 0) {
              return 0;
            }
            uVar1 = FUN_00034170(piVar5 + 1,piVar5[9] + 4,param_1 + 0x2f);
            iVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
            FUN_0003cd9c(3,
                         "ShouldSuppressDotLocalQuery: Found resource record %s for %##s (%s) not suppressing"
                         ,uVar1,iVar6,iVar3);
          }
          else {
            if (DAT_0007ad18 == 0) {
              return 0;
            }
            uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
            FUN_0003cd9c(3,
                         "ShouldSuppressDotLocalQuery: Found LocalOnly record for %##s (%s), not suppressing"
                         ,iVar6,uVar1);
          }
LAB_0001d944:
          if (DAT_0007ad18 == 0) {
            return 0;
          }
          uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
          pcVar4 = "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, Local question";
          goto LAB_0001d8a6;
        }
      }
      uVar1 = FUN_000150d4(param_1,param_2,*(undefined4 *)(param_2 + 0xdc));
      return uVar1;
    }
    if (DAT_0007ad18 == 0) {
      return 0;
    }
    uVar1 = FUN_00033476();
    pcVar4 = "ShouldSuppressQuery: Query not suppressed for %##s, qtype %s, not A/AAAA type";
    iVar3 = param_1;
  }
LAB_0001d8a6:
  FUN_0003cd9c(3,pcVar4,param_2 + 0x170,uVar1,iVar3,iVar7);
  return 0;
}
