// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_414d5462、FUN_414d7bbc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415ae5d0
// 地址：0x415ae5d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ae5d0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *__ptr;
  uint uVar5;
  uint uVar6;

  uVar5 = param_1[1];
  __ptr = (int *)param_1[2];
  uVar6 = uVar5 & (int)uVar5 >> 0x1f;
  if (*param_1 < 0) {
    *param_1 = 10;
    iVar4 = 0;
    param_1[2] = (int)(param_1 + 4);
    while( true ) {
      param_1[1] = iVar4;
      iVar4 = param_1[1];
      if ((int)uVar6 <= iVar4) break;
      iVar3 = param_1[2];
      iVar1 = __ptr[iVar4 * 2 + 1];
      *(int *)(iVar3 + iVar4 * 8) = __ptr[iVar4 * 2];
      *(int *)(iVar3 + iVar4 * 8 + 4) = iVar1;
      FUN_414d5462();
      FUN_414d7bbc(__ptr + param_1[1] * 2 + 1);
      iVar4 = param_1[1] + 1;
    }
  }
  param_1[1] = uVar6;
  piVar2 = __ptr + uVar5 * 2;
  for (; 0 < (int)uVar5; uVar5 = uVar5 - 1) {
    FUN_414d7bbc(piVar2 + -1);
    piVar2 = piVar2 + -2;
  }
  if ((param_1 + 4 != __ptr) && (__ptr != (int *)param_1[2])) {
    free(__ptr);
  }
  while (iVar4 = param_1[1], iVar4 < 0) {
    iVar1 = param_1[2];
    param_1[1] = iVar4 + 1;
    *(undefined4 *)(iVar1 + iVar4 * 8) = 0;
    *(undefined1 **)(iVar1 + iVar4 * 8 + 4) = QArrayData::shared_null;
  }
  return;
}
