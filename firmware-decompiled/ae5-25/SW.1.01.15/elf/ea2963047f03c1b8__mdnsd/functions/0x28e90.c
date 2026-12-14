// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c、FUN_00030ea2、FUN_0003ded8，使用字符串 "SetRecordRetry retry in %d ms for %s"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_00028e90
// 地址：0x28e90
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00028e90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;

  iVar1 = DAT_0006414c;
  iVar8 = *(int *)(param_1 + 0x234);
  iVar9 = *(int *)(param_2 + 0xec);
  *(int *)(param_2 + 0xc0) = iVar8;
  if ((iVar9 == 0) || (4 < *(byte *)(param_2 + 0x158))) {
    iVar8 = *(int *)(param_2 + 0xbc) * 3;
    *(undefined4 *)(param_2 + 0xec) = 0;
    iVar9 = DAT_0007ad18;
    if (iVar8 < iVar1) {
      iVar8 = iVar1;
    }
    if (iVar1 * 900 <= iVar8) {
      iVar8 = iVar1 * 900;
    }
    *(int *)(param_2 + 0xbc) = iVar8;
    if (iVar9 != 0) {
      uVar4 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f,iVar9,param_1,
                           param_2,param_3);
      FUN_0003cd9c(3,"SetRecordRetry retry in %d ms for %s",iVar8,uVar4);
      return;
    }
  }
  else {
    iVar8 = iVar9 - iVar8;
    iVar3 = iVar1 * 300;
    *(byte *)(param_2 + 0x158) = *(byte *)(param_2 + 0x158) + 1;
    iVar2 = DAT_0007ad18;
    if (iVar3 < iVar8) {
      if (param_3 == 0) {
        param_3 = FUN_00030ea2();
      }
      iVar9 = DAT_0007ad18;
      iVar1 = DAT_0006414c;
      param_3 = param_3 + (iVar8 / 10) * 7;
      iVar8 = DAT_0006414c * 300;
      if (DAT_0006414c * 300 < param_3) {
        iVar8 = param_3;
      }
      *(int *)(param_2 + 0xbc) = iVar8;
      if (iVar9 == 0) {
        return;
      }
      uVar4 = FUN_0003ded8(iVar8,iVar1);
      uVar5 = FUN_0003ded8(*(int *)(param_2 + 0xec) - *(int *)(param_1 + 0x234),iVar1);
      uVar6 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      pcVar7 = "SetRecordRetry refresh in %d of %d for %s";
    }
    else {
      *(int *)(param_2 + 0xbc) = iVar3;
      if (iVar2 == 0) {
        return;
      }
      uVar4 = FUN_0003ded8(iVar3,iVar1);
      uVar5 = FUN_0003ded8(iVar9 - *(int *)(param_1 + 0x234),iVar1);
      uVar6 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
      pcVar7 = "SetRecordRetry clamping to min refresh in %d of %d for %s";
    }
    FUN_0003cd9c(3,pcVar7,uVar4,uVar5,uVar6);
  }
  return;
}
