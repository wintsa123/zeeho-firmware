// 功能：将调用转交给 inode_init_once。
// 名称：shmem_init_inode
// 地址：0xc04716f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void shmem_init_inode(int param_1)

{
  inode_init_once(param_1 + 0x28);
  return;
}
