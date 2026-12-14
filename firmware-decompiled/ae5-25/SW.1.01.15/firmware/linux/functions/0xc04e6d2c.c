// 功能：初始化普通文件 inode 的操作表：设置其文件操作和地址空间操作指向 FUSE 文件实现（fuse_file_operations 与 fuse_file_aops）。
// 名称：fuse_init_file_inode
// 地址：0xc04e6d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_init_file_inode(int param_1)

{
  *(undefined **)(param_1 + 0xbc) = &DAT_c06db0e8;
  *(undefined ***)(param_1 + 0xf0) = &PTR_fuse_writepage_1_c06db160;
  return;
}
