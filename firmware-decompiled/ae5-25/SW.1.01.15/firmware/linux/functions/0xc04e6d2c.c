// 功能：功能未能确认。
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
