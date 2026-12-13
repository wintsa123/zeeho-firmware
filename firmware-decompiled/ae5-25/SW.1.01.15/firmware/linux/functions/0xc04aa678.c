// 功能：功能未能确认；可见对 kmem_cache_alloc、__mutex_init 的调用。
// 名称：simple_attr_open
// 地址：0xc04aa678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
simple_attr_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24000c0);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x120);
  *puVar1 = param_3;
  puVar1[1] = param_4;
  puVar1[0xf] = param_5;
  puVar1[0xe] = uVar2;
  __mutex_init(puVar1 + 0x10,"&attr->mutex",&DAT_c08448c4);
  *(undefined4 **)(param_2 + 0x78) = puVar1;
  uVar2 = nonseekable_open(param_1,param_2);
  return uVar2;
}
