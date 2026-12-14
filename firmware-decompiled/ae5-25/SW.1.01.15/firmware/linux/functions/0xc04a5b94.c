// 功能：vfs_kern_mount：内核挂载文件系统封装，按类型 type、flags、name 与 data 调用主体完成挂载并返回 vfsmount 或错误指针。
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
