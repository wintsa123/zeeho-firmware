// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x10 处的函数指针间接调用。
// 名称：FUN_00084bee
// 地址：0x84bee
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00084bee(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))(param_1);
  }
  return;
}
