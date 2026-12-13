// 功能：功能未能确认；可见对 fsnotify_detach_group_marks、fsnotify_mark_destroy_list 的调用。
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
