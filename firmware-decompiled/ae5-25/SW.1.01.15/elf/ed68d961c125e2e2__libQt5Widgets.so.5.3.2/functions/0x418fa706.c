// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：FUN_418fa706
// 地址：0x418fa706
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fa706(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x58))();
  return;
}
