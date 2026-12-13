// 功能：功能未能确认；可见对 fuse_ioctl_common 的调用。
// 名称：fuse_dir_compat_ioctl
// 地址：0xc04e11c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dir_compat_ioctl(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 600) + 0xbc) < 0x12) {
    return 0xffffffe7;
  }
  uVar1 = fuse_ioctl_common();
  return uVar1;
}
