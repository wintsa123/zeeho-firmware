// 功能：功能未能确认；可见对 kmem_cache_alloc 的调用。
// 名称：cred_alloc_blank
// 地址：0xc0431054
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cred_alloc_blank(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08384ec,0x24080c0,param_3,&DAT_c08384ec,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 1;
  }
  return;
}
