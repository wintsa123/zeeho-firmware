// 功能：注销 HID 调试：唤醒 events 读者并删除 debugfs 目录。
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
