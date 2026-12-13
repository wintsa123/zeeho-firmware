// 功能：功能未能确认；通过 *param_1 + 0x4c 处的函数指针间接调用。
// 名称：FUN_0001ac78
// 地址：0x1ac78
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0001ac78(int *param_1)

{
  (**(code **)(*param_1 + 0x4c))();
  FUN_00038c80();
  return;
}
