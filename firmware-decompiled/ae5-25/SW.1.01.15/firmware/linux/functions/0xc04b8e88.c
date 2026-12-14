// 功能：重新计算 inode 的 fsnotify 事件掩码：汇总 inode 所有 mark 的掩码写入 inode->i_fsnotify_mask，并据此更新子 dentry 的监视标志
// 名称：fsnotify_recalc_inode_mask
// 地址：0xc04b8e88
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_recalc_inode_mask(int param_1)

{
  undefined4 uVar1;

  uVar1 = fsnotify_recalc_mask(param_1 + 0x11c);
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  __fsnotify_update_child_dentry_flags(param_1);
  return;
}
