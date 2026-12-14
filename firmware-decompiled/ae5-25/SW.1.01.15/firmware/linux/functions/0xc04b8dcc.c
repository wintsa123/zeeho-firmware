// 功能：销毁 fsnotify notification group：置关闭标志，摘除并销毁 group 的所有 marks，清空通知队列，释放溢出事件，最后 fsnotify_put_group 减少引用
// 名称：fsnotify_destroy_group
// 地址：0xc04b8dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_destroy_group(int param_1)

{
  *(undefined1 *)(param_1 + 0x24) = 1;
  fsnotify_detach_group_marks();
  fsnotify_mark_destroy_list();
  fsnotify_flush_notify(param_1);
  if (*(int *)(param_1 + 0x44) != 0) {
    (**(code **)(*(int *)(param_1 + 4) + 0xc))();
  }
  fsnotify_put_group(param_1);
  return;
}
