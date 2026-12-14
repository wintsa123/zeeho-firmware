// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、realloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41debe50
// 地址：0x41debe50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41debe50(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (*param_1 == 0) {
    *param_1 = 1;
    param_1[1] = 1;
    piVar1 = malloc(4);
    param_1[2] = (int)piVar1;
    if (piVar1 == (int *)0x0) {
      param_1[1] = 0;
      *param_1 = 0;
      return 0;
    }
    *piVar1 = param_2;
    return 1;
  }
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    *(int *)param_1[2] = param_2;
    param_1[1] = param_1[1] + 1;
    return 1;
  }
  if (*param_1 == iVar2) {
    *param_1 = iVar2 << 1;
    piVar1 = realloc((void *)param_1[2],iVar2 << 3);
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    iVar2 = param_1[1];
    param_1[2] = (int)piVar1;
  }
  else {
    piVar1 = (int *)param_1[2];
  }
  if (param_2 < *piVar1) {
    if (0 < iVar2) {
      piVar3 = piVar1 + iVar2;
      do {
        piVar4 = piVar3 + -1;
        *piVar3 = piVar3[-1];
        piVar3 = piVar4;
      } while (piVar4 != piVar1);
      iVar2 = 0;
    }
  }
  else {
    iVar5 = piVar1[iVar2 + 0x3fffffff];
    if (param_2 < iVar5) {
      piVar3 = piVar1 + iVar2 + 0x40000000;
      do {
        *piVar3 = iVar5;
        iVar2 = iVar2 + -1;
        iVar5 = piVar3[-2];
        piVar3 = piVar3 + -1;
      } while (param_2 < iVar5);
    }
  }
  piVar1[iVar2] = param_2;
  param_1[1] = param_1[1] + 1;
  return 1;
}
