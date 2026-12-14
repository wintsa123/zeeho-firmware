// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 4 处的函数指针间接调用。
// 名称：FUN_4187390c
// 地址：0x4187390c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4187390c(int *param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*param_1 + 4))();
  return iVar1 != 0;
}
