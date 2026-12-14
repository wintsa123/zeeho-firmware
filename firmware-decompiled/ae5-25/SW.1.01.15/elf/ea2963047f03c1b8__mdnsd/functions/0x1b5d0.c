// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018c1c、FUN_0002b1f4、FUN_000324dc、FUN_0003debc、FUN_000158a4，使用字符串 "QuestionHasLocalAnswers: Question %p %##s (%s…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001b5d0
// 地址：0x1b5d0
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001b5d0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (*(int *)(param_2 + 0x3c) == 0) {
    *(undefined4 *)(param_2 + 0xb8) = 0;
    iVar2 = param_1;
    iVar6 = param_2;
    if (*(int *)(param_2 + 0xf0) != 0) {
      FUN_00018c1c();
      *(undefined4 *)(param_2 + 0xf0) = 0;
    }
    if (*(char *)(param_2 + 0x274) != '\0') {
      *(undefined4 *)(param_2 + 0x114) = 1;
      *(undefined4 *)(param_2 + 0x140) = 0;
      *(undefined4 *)(param_2 + 0x144) = 0;
      *(undefined2 *)(param_2 + 0x108) = 0;
      if (*(int *)(param_2 + 0x10c) != 0) {
        FUN_0002b1f4();
        *(undefined4 *)(param_2 + 0x10c) = 0;
      }
    }
    if (param_3 != 0) {
      iVar5 = param_2 + 0x170;
      uVar1 = FUN_000324dc(iVar5);
      FUN_0003debc(uVar1,499);
      iVar2 = FUN_000158a4(param_1 + 0x1280,extraout_r1,*(undefined4 *)(param_2 + 4),iVar5,iVar2,
                           iVar6);
      if (iVar2 != 0) {
        for (piVar4 = *(int **)(iVar2 + 8); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          if ((((piVar4[0x1f] == 4) && ((*(byte *)(piVar4 + 1) & 0x32) != 0)) &&
              (((*(ushort *)((int)piVar4 + 6) & 0xfffb) == 1 ||
               ((*(ushort *)((int)piVar4 + 6) & 0xffef) == 0xc)))) &&
             (iVar2 = FUN_00031e4a(piVar4,param_2), iVar2 != 0)) {
            if (DAT_0007ad18 == 0) {
              return;
            }
            uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
            uVar3 = FUN_00034170(piVar4 + 1,piVar4[9] + 4,param_1 + 0x2f);
            FUN_0003cd9c(3,"QuestionHasLocalAnswers: Question %p %##s (%s) has local answer %s",
                         param_2,iVar5,uVar1,uVar3);
            return;
          }
        }
      }
      iVar2 = (DAT_0006414c + 2) / 3;
      *(int *)(param_2 + 0x10) = iVar2;
      *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0x234) - iVar2;
      FUN_0001584c(param_1,param_2);
      return;
    }
  }
  return;
}
