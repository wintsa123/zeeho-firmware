// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001934c
// 地址：0x1934c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001934c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1 == (char *)0x0) {
    return;
  }
  do {
    *(short *)(param_1 + 0x24) = (short)param_2;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    if (((*param_1 == -0x69) && (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0)) &&
       (0 < *piVar2)) {
      iVar3 = 0;
      do {
        iVar1 = iVar3 * 0x14;
        iVar3 = iVar3 + 1;
        FUN_0001934c(*(undefined4 *)(piVar2[1] + iVar1),param_2);
        piVar2 = *(int **)(param_1 + 0x14);
      } while (iVar3 < *piVar2);
    }
    FUN_0001934c(*(undefined4 *)(param_1 + 0xc),param_2);
    param_1 = *(char **)(param_1 + 0x10);
  } while (param_1 != (char *)0x0);
  return;
}
