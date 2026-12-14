// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，反编译提示：通过 *piVar1 + 4 处的函数指针间接调用。
// 名称：FUN_0005ec4c
// 地址：0x5ec4c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ec4c(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar3 = (int *)param_1[1];
  piVar1 = (int *)*param_1;
  if (piVar3 != (int *)*param_1) {
    do {
      piVar2 = piVar1 + 1;
      piVar1 = (int *)*piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      piVar1 = piVar2;
    } while (piVar3 != piVar2);
    piVar3 = (int *)*param_1;
  }
  param_1[1] = piVar3;
  return;
}
