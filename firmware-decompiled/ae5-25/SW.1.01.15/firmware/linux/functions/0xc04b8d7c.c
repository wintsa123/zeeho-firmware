// 功能：将 1 写入 param_1 偏移 0x24 处的字段。
// 名称：fsnotify_group_stop_queueing
// 地址：0xc04b8d7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_group_stop_queueing(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}
