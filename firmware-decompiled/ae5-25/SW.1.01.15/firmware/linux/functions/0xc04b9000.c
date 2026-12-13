// 功能：将调用转交给 queue_delayed_work_on。
// 名称：fsnotify_free_mark.part.0
// 地址：0xc04b9000
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_free_mark_part_0(void)

{
  queue_delayed_work_on(1,DAT_c0800848,&DAT_c0819b34);
  return;
}
