// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_4195ffe2
// 地址：0x4195ffe2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4195ffe2(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (iVar1 = (**(code **)(*param_1 + 0x2c))(), iVar1 != 10)) {
    param_1 = (int *)0x0;
  }
  return param_1;
}
