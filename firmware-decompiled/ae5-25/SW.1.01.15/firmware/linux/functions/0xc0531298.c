// 功能：功能未能确认；可见对 kmem_cache_alloc、kmem_cache_free 的调用。
// 名称：__radix_tree_preload
// 地址：0xc0531298
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __radix_tree_preload(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (DAT_c081d0d0 < param_2) {
    do {
      while( true ) {
        iVar1 = kmem_cache_alloc(_DAT_c08480d0,param_1 & 0xffefffff);
        if (iVar1 == 0) {
          return 0xfffffff4;
        }
        uVar2 = DAT_c081d0d0 + 1;
        if (DAT_c081d0d0 < param_2) break;
        kmem_cache_free(_DAT_c08480d0,iVar1);
        if (param_2 <= DAT_c081d0d0) {
          return 0;
        }
      }
      DAT_c081d0d0 = uVar2;
      *(int *)(iVar1 + 0xc) = DAT_c081d0d4;
      DAT_c081d0d4 = iVar1;
    } while (uVar2 < param_2);
  }
  return 0;
}
