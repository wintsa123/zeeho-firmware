// 功能：功能未能确认；可见对 fsnotify_recalc_mask 的调用。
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
