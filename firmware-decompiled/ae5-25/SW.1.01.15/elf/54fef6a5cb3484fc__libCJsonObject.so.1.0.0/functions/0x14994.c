// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014994
// 地址：0x14994
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014994(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0 && 0 < param_2) {
    do {
      piVar2 = (int *)*piVar2;
      param_2 = param_2 + -1;
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = param_2;
      }
    } while ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1);
  }
  return;
}
