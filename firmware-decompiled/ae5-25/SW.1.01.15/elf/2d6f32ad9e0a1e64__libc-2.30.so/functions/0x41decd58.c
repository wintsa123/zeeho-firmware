// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41debcfc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41decd58
// 地址：0x41decd58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4
FUN_41decd58(int param_1,int *param_2,int *param_3,undefined4 param_4,int param_5,undefined4 param_6
            ,int param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = *(int *)(param_1 + 0x6c);
  piVar3 = *(int **)(param_1 + 0x54);
  iVar4 = 0;
  iVar7 = iVar1;
  while (iVar5 = iVar7 + iVar4 >> 1, iVar4 < iVar7) {
    if (*(int *)(iVar5 * 0x14 + *(int *)(param_1 + 0x74) + 4) < param_5) {
      iVar4 = iVar5 + 1;
    }
    else {
      iVar7 = iVar5;
    }
  }
  if (iVar4 < iVar1) {
    if (param_5 != *(int *)(iVar4 * 0x14 + *(int *)(param_1 + 0x74) + 4)) {
      iVar4 = -1;
    }
  }
  else {
    iVar4 = -1;
  }
  iVar5 = 0;
  iVar7 = iVar1;
  while (iVar2 = iVar7 + iVar5 >> 1, iVar5 < iVar7) {
    if (*(int *)(iVar2 * 0x14 + *(int *)(param_1 + 0x74) + 4) < param_7) {
      iVar5 = iVar2 + 1;
    }
    else {
      iVar7 = iVar2;
    }
  }
  if (iVar5 < iVar1) {
    if (param_7 != *(int *)(iVar5 * 0x14 + *(int *)(param_1 + 0x74) + 4)) {
      iVar5 = -1;
    }
  }
  else {
    iVar5 = -1;
  }
  if (0 < *param_2) {
    iVar7 = 0;
    do {
      iVar1 = *(int *)(*param_3 + iVar7 * 4);
      uVar6 = *(undefined4 *)(*piVar3 + *(int *)(*(int *)(param_1 + 0x74) + iVar1 * 0x14) * 8);
      iVar1 = FUN_41debcfc(param_1,iVar1,uVar6,param_4,param_5,iVar4);
      iVar2 = FUN_41debcfc(param_1,*(undefined4 *)(*param_3 + iVar7 * 4),uVar6,param_6,param_7,iVar5
                          );
      if (iVar1 != iVar2) {
        return 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *param_2);
  }
  return 0;
}
