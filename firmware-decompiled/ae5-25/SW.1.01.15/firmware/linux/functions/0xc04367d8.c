// 功能：功能未能确认；可见函数指针操作。
// 名称：pick_next_task_idle
// 地址：0xc04367d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pick_next_task_idle(int param_1,int param_2)

{
  (**(code **)(*(int *)(param_2 + 0x28) + 0x1c))();
  return *(undefined4 *)(param_1 + 0x458);
}
