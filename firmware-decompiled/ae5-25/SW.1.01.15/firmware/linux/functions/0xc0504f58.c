// 功能：功能未能确认；可见对 kmem_cache_alloc、strlcpy 的调用。
// 名称：crypto_larval_alloc
// 地址：0xc0504f58
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int crypto_larval_alloc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x110) = param_3;
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffff;
    *(uint *)(iVar1 + 0x10) = param_2 | 0x10;
    *(undefined4 *)(iVar1 + 0xd8) = 0xc05050dd;
    strlcpy(iVar1 + 0x28,param_1,0x40);
    *(undefined4 *)(iVar1 + 0x104) = 0;
    __init_waitqueue_head(iVar1 + 0x108,"&x->wait",&DAT_c0845f00);
  }
  return iVar1;
}
