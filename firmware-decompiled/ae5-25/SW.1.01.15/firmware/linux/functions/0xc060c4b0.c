// 功能：功能未能确认；可见对 __wake_up、debugfs_remove 的调用。
// 名称：hid_debug_unregister
// 地址：0xc060c4b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void hid_debug_unregister(int param_1)

{
  *(undefined2 *)(param_1 + 0xf08) = 0;
  __wake_up(param_1 + 0xf20,1);
  debugfs_remove(*(undefined4 *)(param_1 + 0xf10));
  debugfs_remove(*(undefined4 *)(param_1 + 0xf14));
  debugfs_remove(*(undefined4 *)(param_1 + 0xf0c));
  return;
}
