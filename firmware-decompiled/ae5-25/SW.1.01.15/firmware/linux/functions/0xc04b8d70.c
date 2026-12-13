// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：fsnotify_init_event
// 地址：0xc04b8d70
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_init_event(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  return;
}
