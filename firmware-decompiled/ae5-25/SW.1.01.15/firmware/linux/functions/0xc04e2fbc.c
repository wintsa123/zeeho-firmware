// 功能：为普通 inode 设置通用 inode_operations 指针（fuse_common_inode_operations）。
// 名称：fuse_init_common
// 地址：0xc04e2fbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_init_common(int param_1)

{
  *(undefined **)(param_1 + 0x18) = &DAT_c06dadc0;
  return;
}
