// 功能：判断是否为 bad_inode。
// 名称：is_bad_inode
// 地址：0xc04a3ed4
// 组件：Linux
// 反编译器：Ghidra 12.2

bool is_bad_inode(int param_1)

{
  return *(undefined ***)(param_1 + 0x18) == &PTR_bad_inode_lookup_1_c06d2e00;
}
