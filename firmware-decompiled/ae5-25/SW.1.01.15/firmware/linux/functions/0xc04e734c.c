// 功能：功能未能确认；FUSE的分配路径（fuse_alloc_inode），调用 kmem_cache_alloc、__init_waitqueue_head、__mutex_init。
// 名称：fuse_alloc_inode
// 地址：0xc04e734c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int fuse_alloc_inode(void)

{
  int iVar1;
  int iVar2;

  iVar1 = kmem_cache_alloc(_DAT_c0845d40,0x24000c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x160) = iVar1 + 0x160;
    *(int *)(iVar1 + 0x168) = iVar1 + 0x168;
    *(int *)(iVar1 + 0x164) = iVar1 + 0x160;
    *(int *)(iVar1 + 0x16c) = iVar1 + 0x168;
    *(undefined4 *)(iVar1 + 0x140) = 0;
    *(undefined4 *)(iVar1 + 0x144) = 0;
    *(undefined4 *)(iVar1 + 0x128) = 0;
    *(undefined4 *)(iVar1 + 300) = 0;
    *(undefined4 *)(iVar1 + 0x130) = 0;
    *(undefined4 *)(iVar1 + 0x134) = 0;
    *(undefined4 *)(iVar1 + 0x158) = 0;
    *(undefined4 *)(iVar1 + 0x15c) = 0;
    *(undefined4 *)(iVar1 + 0x150) = 0;
    *(undefined4 *)(iVar1 + 0x154) = 0;
    *(undefined4 *)(iVar1 + 0x170) = 0;
    *(undefined4 *)(iVar1 + 0x184) = 0;
    *(int *)(iVar1 + 0x17c) = iVar1 + 0x17c;
    *(int *)(iVar1 + 0x180) = iVar1 + 0x17c;
    __init_waitqueue_head(iVar1 + 0x174,"&fi->page_waitq",&DAT_c0845d44);
    __mutex_init(iVar1 + 0x188,"&fi->mutex",&DAT_c0845d44);
    iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    *(int *)(iVar1 + 0x138) = iVar2;
    if (iVar2 == 0) {
      kmem_cache_free(_DAT_c0845d40,iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
