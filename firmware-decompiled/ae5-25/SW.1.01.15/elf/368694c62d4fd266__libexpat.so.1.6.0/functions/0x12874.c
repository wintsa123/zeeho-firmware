// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，反编译提示：通过 param_1[5] + 8 处的函数指针间接调用。
// 名称：FUN_00012874
// 地址：0x12874
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00012874(int *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (**(code **)(param_1[5] + 8))(piVar1);
    piVar1 = (int *)iVar2;
  }
  piVar1 = (int *)param_1[1];
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    (**(code **)(param_1[5] + 8))(piVar1);
    piVar1 = (int *)iVar2;
  }
  return;
}
