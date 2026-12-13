// 功能：功能未能确认；通过 *param_1 + 0x10 处的函数指针间接调用。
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
