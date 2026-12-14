// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d098
// 地址：0x2d098
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002d098(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    return (int *)0x0;
  }
  while ((param_2 < *(uint *)(param_1 + 8) || (*(uint *)(param_1 + 0xc) < param_2 + param_3))) {
    param_1 = *(int *)(param_1 + 0x14);
    if (param_1 == 0) {
      return (int *)0x0;
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    if (((piVar1[3] + *piVar1) - *(uint *)(param_1 + 8)) + param_2 <= (uint)piVar1[1]) {
      return piVar1;
    }
    piVar1 = piVar1 + 9;
  } while (*(int *)(param_1 + 0x18) != iVar2);
  return (int *)0x0;
}
