// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033476、FUN_0003cd9c、s、FUN_000324dc、FUN_0003debc，使用字符串 "LocalRecordRmvEventsForQuestion: ERROR m->Cur…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001da08
// 地址：0x1da08
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001da08(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 700);
  iVar2 = param_1;
  iVar5 = param_2;
  if (iVar4 != 0) {
    uVar1 = FUN_00033476(*(undefined2 *)(iVar4 + 0x270));
    FUN_0003cd9c(0,
                 "LocalRecordRmvEventsForQuestion: ERROR m->CurrentQuestion already set: %##s (%s)",
                 iVar4 + 0x170,uVar1);
  }
  piVar3 = *(int **)(param_1 + 0x2b8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      iVar4 = param_2 + 0x170;
      *(int *)(param_1 + 700) = param_2;
      uVar1 = FUN_000324dc(iVar4);
      FUN_0003debc(uVar1,499);
      iVar2 = FUN_000158a4(param_1 + 0x1280,extraout_r1,*(undefined4 *)(param_2 + 4),iVar4,iVar2,
                           iVar5,param_3,param_4);
      if (iVar2 != 0) {
        for (piVar3 = *(int **)(iVar2 + 8); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if ((((piVar3[0x1f] == 4) && ((*(byte *)(piVar3 + 1) & 0x32) != 0)) &&
              (((*(ushort *)((int)piVar3 + 6) & 0xfffb) == 1 ||
               ((*(ushort *)((int)piVar3 + 6) & 0xffef) == 0xc)))) &&
             (iVar2 = FUN_00031e4a(piVar3,param_2), iVar2 != 0)) {
            if (DAT_0007ad18 != 0) {
              uVar1 = FUN_00034170(piVar3 + 1,piVar3[9] + 4,param_1 + 0x2f);
              FUN_0003cd9c(3,
                           "LocalRecordRmvEventsForQuestion: Delivering possible Rmv events with record %s"
                           ,uVar1);
            }
            if ((*(int *)(param_2 + 0x20) == 0) || (*(char *)(param_2 + 0xbd) == '\0')) {
              uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
              FUN_0003cd9c(0,
                           "LocalRecordRmvEventsForQuestion: ERROR!! CurrentAnswers or LOAddressAnswers is zero %p %##s (%s) CurrentAnswers %d, LOAddressAnswers %d"
                           ,param_2,iVar4,uVar1,*(undefined4 *)(param_2 + 0x20),
                           *(undefined1 *)(param_2 + 0xbd));
            }
            else {
              FUN_0001d310(param_1,piVar3,0);
              if (param_2 != *(int *)(param_1 + 700)) {
                *(undefined4 *)(param_1 + 700) = 0;
                return 0;
              }
            }
          }
        }
      }
      *(undefined4 *)(param_1 + 700) = 0;
      return 1;
    }
    if ((int *)param_2 == piVar3) break;
    piVar3 = (int *)*piVar3;
  }
  if (DAT_0007ad18 == 0) {
    return 1;
  }
  uVar1 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
  FUN_0003cd9c(3,"LocalRecordRmvEventsForQuestion: New Question %##s (%s)",param_2 + 0x170,uVar1);
  return 1;
}
