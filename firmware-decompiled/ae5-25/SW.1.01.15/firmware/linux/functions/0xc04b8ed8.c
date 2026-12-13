// 功能：将调用转交给 fsnotify_clear_marks_by_group_flags。
// 名称：fsnotify_clear_inode_marks_by_group
// 地址：0xc04b8ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_clear_inode_marks_by_group(undefined4 param_1)

{
  fsnotify_clear_marks_by_group_flags(param_1,1);
  return;
}
