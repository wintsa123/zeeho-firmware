// 功能：功能未能确认；SquashFS的分配路径（squashfs_alloc_inode），调用 kmem_cache_alloc。
// 名称：squashfs_alloc_inode
// 地址：0xc04d4354
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int squashfs_alloc_inode
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c0845c14,0x24000c0,param_3,&DAT_c0845c14,param_4);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x38;
  }
  return iVar1;
}
