// 功能：初始化符号链接 inode：仅设置符号链接 inode_operations（含 get_link）为 DAT_c06daf40。
// 名称：fuse_init_symlink
// 地址：0xc04e2fe0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_init_symlink(int param_1)

{
  *(undefined **)(param_1 + 0x18) = &DAT_c06daf40;
  return;
}
