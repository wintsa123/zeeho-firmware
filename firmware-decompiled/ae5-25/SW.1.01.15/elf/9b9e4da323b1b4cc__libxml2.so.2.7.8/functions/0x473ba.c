// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000473ba
// 地址：0x473ba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000473ba(int *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = *(int **)*param_1;
    while (((int *)*param_1 != piVar2 &&
           (iVar1 = (*(code *)param_1[2])(piVar2[2],param_2), iVar1 < 0))) {
      piVar2 = (int *)*piVar2;
    }
  }
  return (int)piVar2;
}
