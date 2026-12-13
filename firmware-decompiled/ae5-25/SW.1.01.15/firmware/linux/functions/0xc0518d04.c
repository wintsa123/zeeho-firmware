// 功能：功能未能确认；可见对 module_put、kfree 的调用。
// 名称：elevator_release
// 地址：0xc0518d04
// 组件：Linux
// 反编译器：Ghidra 12.2

void elevator_release(int param_1)

{
  module_put(*(undefined4 *)(*(int *)(param_1 + -8) + 0x74));
  kfree((int *)(param_1 + -8));
  return;
}
