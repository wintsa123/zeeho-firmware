// 功能：功能未能确认；可见对 vfs_kern_mount_part_0 的调用。
// 名称：vfs_kern_mount
// 地址：0xc04a5b94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_kern_mount(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0xffffffed;
  }
  uVar1 = vfs_kern_mount_part_0();
  return uVar1;
}
