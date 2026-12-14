// 功能：比较 inode 键：判断给定节点的 nodeid 与 generation 是否分别等于 inode+0x128 和 inode+0x12c，供 ilookup5 查找使用。
// 名称：fuse_inode_eq
// 地址：0xc04e6d48
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fuse_inode_eq(int param_1,int *param_2)

{
  return param_2[1] == *(int *)(param_1 + 300) && *param_2 == *(int *)(param_1 + 0x128);
}
