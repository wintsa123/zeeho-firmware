// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4202ba90
// 地址：0x4202ba90
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202ba90(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[2] = (int)piVar1;
    param_1[3] = *piVar1;
    return 1;
  }
  iVar3 = param_1[4];
  do {
    if (*(int *)(*param_1 + 0x18) <= iVar3) {
      param_1[2] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      return 0;
    }
    iVar2 = *(int *)(*param_1 + 4);
    param_1[1] = iVar2 + iVar3 * 4;
    piVar1 = *(int **)(iVar2 + iVar3 * 4);
    iVar3 = iVar3 + 1;
    param_1[3] = (int)piVar1;
    param_1[4] = iVar3;
  } while (piVar1 == (int *)0x0);
  param_1[2] = (int)piVar1;
  param_1[3] = *piVar1;
  return 1;
}
