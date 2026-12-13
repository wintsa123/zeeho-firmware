// 功能：功能未能确认；可见对 __fsnotify_update_child_dentry_flags_part_0 的调用。
// 名称：__fsnotify_update_child_dentry_flags
// 地址：0xc04b8c2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fsnotify_update_child_dentry_flags(ushort *param_1)

{
  if ((*param_1 & 0xf000) == 0x4000) {
    __fsnotify_update_child_dentry_flags_part_0();
    return;
  }
  return;
}
