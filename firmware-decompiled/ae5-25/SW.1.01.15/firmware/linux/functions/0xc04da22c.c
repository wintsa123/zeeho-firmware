// 功能：从 FAT inode 缓存分配 inode_info：kmem_cache_alloc 后初始化 truncate_lock rwsem 等字段。
// 名称：fat_alloc_inode
// 地址：0xc04da22c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fat_alloc_inode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c0845c34,0x2400040,param_3,param_4,param_4);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    __init_rwsem(iVar1 + 0x40,"&ei->truncate_lock",&DAT_c0845c38);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x28) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    iVar2 = iVar1 + 0x50;
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  return iVar2;
}
