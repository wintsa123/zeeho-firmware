// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009902c、FUN_000977ac、FUN_00081bec、FUN_00099510、FUN_00081b74，使用字符串 "getsockname"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006ddcc
// 地址：0x6ddcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006ddcc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_34;
  undefined1 auStack_30 [2];
  undefined2 local_2e;

  local_34 = 0x10;
  iVar1 = FUN_0009902c(*param_1,auStack_30,&local_34);
  if (iVar1 < 0) {
    FUN_000977ac("getsockname");
  }
  else {
    for (iVar1 = param_1[5]; iVar1 <= (int)param_1[6]; iVar1 = iVar1 + 1) {
      FUN_00081bec(param_1[4],iVar1);
      uVar4 = param_1[4];
      uVar5 = param_1[9];
      uVar2 = FUN_00099510(local_2e);
      iVar3 = FUN_00081b74(uVar4,iVar1,uVar5,uVar2);
      if (iVar3 == 0) {
        uVar4 = param_1[2];
        uVar5 = param_1[3];
        uVar6 = param_1[4];
        uVar7 = param_1[9];
        uVar2 = FUN_00099510(local_2e);
        FUN_000977ac("%s %s: pmap_set(%u,%u,%u,%u)",uVar4,uVar5,uVar6,iVar1,uVar7,uVar2);
      }
    }
  }
  return;
}
