// 功能：分配 shmem inode：从 shmem_inode_cache 缓存取对象并返回嵌入的 inode 指针。
// 名称：shmem_alloc_inode
// 地址：0xc0470b7c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int shmem_alloc_inode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08423a0,0x24000c0,param_3,&DAT_c08423a0,param_4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x28;
  }
  return iVar1;
}
