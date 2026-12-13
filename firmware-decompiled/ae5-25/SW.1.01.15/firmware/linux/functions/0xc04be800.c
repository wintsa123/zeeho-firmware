// 功能：功能未能确认；可见对 kmem_cache_alloc、__init_waitqueue_head 的调用。
// 名称：locks_alloc_lock
// 地址：0xc04be800
// 组件：Linux
// 反编译器：Ghidra 12.2

int locks_alloc_lock(void)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(DAT_c0800a24,0x24080c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 8) = iVar1 + 4;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
    __init_waitqueue_head(iVar1 + 0x34,"&fl->fl_wait",0xc084499c);
  }
  return iVar1;
}
