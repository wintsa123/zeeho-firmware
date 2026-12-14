// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0004fd8c
// 地址：0x4fd8c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_0004fd8c(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != (int *)0x0) && (piVar2 = *(int **)*param_1, (int *)*param_1 != piVar2)) {
    do {
      iVar1 = (*(code *)param_1[2])(piVar2[2],param_2);
      if (-1 < iVar1) {
        if ((int *)*param_1 == piVar2) {
          return (int *)0x0;
        }
        iVar1 = (*(code *)param_1[2])(piVar2[2],param_2);
        if (iVar1 == 0) {
          return piVar2;
        }
        return (int *)0x0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*param_1);
  }
  return (int *)0x0;
}
