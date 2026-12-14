// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，反编译提示：通过 *param_1 + 0x20 处的函数指针间接调用。
// 名称：FUN_4156b006
// 地址：0x4156b006
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b006(int *param_1)

{
  (**(code **)(*param_1 + 0x20))();
  *(undefined1 *)((int)param_1 + 0x61) = 0;
  return;
}
