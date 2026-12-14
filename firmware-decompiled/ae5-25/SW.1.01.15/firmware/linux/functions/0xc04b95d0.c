// 功能：重新计算 vfsmount 的 fsnotify 事件掩码：对 vfsmount->mnt_fsnotify_marks（+0x7c）求掩码或并写回 mnt_fsnotify_mask（+0x80）
// 名称：fsnotify_recalc_vfsmount_mask
// 地址：0xc04b95d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fsnotify_recalc_vfsmount_mask(int param_1)

{
  undefined4 uVar1;

  uVar1 = fsnotify_recalc_mask(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  return;
}
