// 功能：初始化目录 inode：设置目录 inode_operations（DAT_c06dae40）与 file_operations（DAT_c06daec0）。
// 名称：fuse_init_dir
// 地址：0xc04e2fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_init_dir(int param_1)

{
  *(undefined **)(param_1 + 0x18) = &DAT_c06dae40;
  *(undefined **)(param_1 + 0xbc) = &DAT_c06daec0;
  return;
}
