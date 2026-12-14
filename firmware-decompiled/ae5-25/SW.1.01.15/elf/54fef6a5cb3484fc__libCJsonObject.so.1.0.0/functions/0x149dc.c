// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000149dc
// 地址：0x149dc
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000149dc(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;

  if (param_2 != 0) {
    piVar1 = *(int **)(param_1 + 8);
    if (*(int **)(param_1 + 8) == (int *)0x0) {
      *(int *)(param_1 + 8) = param_2;
      return;
    }
    do {
      piVar2 = piVar1;
      piVar1 = (int *)*piVar2;
    } while ((int *)*piVar2 != (int *)0x0);
    *piVar2 = param_2;
    *(int **)(param_2 + 4) = piVar2;
  }
  return;
}
