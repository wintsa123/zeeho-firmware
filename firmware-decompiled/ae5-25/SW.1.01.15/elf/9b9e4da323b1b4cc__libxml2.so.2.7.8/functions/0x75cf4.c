// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00075cf4
// 地址：0x75cf4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00075cf4(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  if (iVar5 == 0) {
    return 0;
  }
  iVar4 = piVar1[3];
  if (*piVar1 == 7) {
    if (iVar4 == 0) {
      return 0;
    }
    iVar3 = -1;
    do {
      if ((**(int **)(iVar4 + 0xc) == 0xe) || (**(int **)(iVar4 + 0xc) == 2)) {
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      else {
        iVar2 = FUN_00075cf4(iVar4);
      }
      if (iVar2 == 0) {
        return 0;
      }
      if (iVar2 < iVar3) {
        iVar3 = iVar2;
      }
      else if (iVar3 == -1) {
        iVar3 = iVar2;
      }
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
  }
  else {
    if (iVar4 == 0) {
      return 0;
    }
    iVar3 = 0;
    do {
      if ((**(int **)(iVar4 + 0xc) == 0xe) || (**(int **)(iVar4 + 0xc) == 2)) {
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      else {
        iVar2 = FUN_00075cf4(iVar4);
      }
      iVar3 = iVar3 + iVar2;
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
  }
  return iVar3 * iVar5;
}
