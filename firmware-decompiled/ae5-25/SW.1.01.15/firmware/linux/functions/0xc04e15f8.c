// 功能：仅当挂载未启用 noatime 时清零 inode 属性有效期，让后续访问刷新 atime。
// 名称：fuse_invalidate_atime
// 地址：0xc04e15f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_invalidate_atime(int param_1)

{
  if (-1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 0x1f) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x144) = 0;
  }
  return;
}
