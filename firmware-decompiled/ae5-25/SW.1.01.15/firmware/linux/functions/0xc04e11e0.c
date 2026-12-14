// 功能：目录 ioctl：连接协议次版本低于 0x12 时返回 -ENOTTY，否则进入 fuse_ioctl_common 执行 ioctl。
// 名称：fuse_dir_ioctl
// 地址：0xc04e11e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dir_ioctl(int param_1)

{
  undefined4 uVar1;

  if (*(uint *)(*(int *)(*(int *)(**(int **)(param_1 + 0x8c) + 0x1c) + 600) + 0xbc) < 0x12) {
    return 0xffffffe7;
  }
  uVar1 = fuse_ioctl_common();
  return uVar1;
}
