// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x148、0x14c，返回处理结果，反编译提示：通过 *piVar3 + 0x148 处的函数指针间接调用。
// 名称：FUN_41929492
// 地址：0x41929492
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41929492(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_2 + 4);
  uVar1 = (**(code **)(*piVar3 + 0x148))(piVar3);
  uVar2 = (**(code **)(*piVar3 + 0x14c))(piVar3);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  return param_1;
}
