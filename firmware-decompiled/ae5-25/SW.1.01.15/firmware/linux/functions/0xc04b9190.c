// 功能：功能未能确认；可见对 fsnotify_set_inode_mark_mask_locked 的调用。
// 名称：fsnotify_set_mark_mask_locked
// 地址：0xc04b9190
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_set_mark_mask_locked(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  if ((int)(param_1[9] << 0x1f) < 0) {
    fsnotify_set_inode_mark_mask_locked();
    return;
  }
  return;
}
