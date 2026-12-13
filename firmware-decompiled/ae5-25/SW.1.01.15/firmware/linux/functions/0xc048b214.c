// 功能：功能未能确认；可见对 free_block_constprop_0、slabs_destroy 的调用。
// 名称：cache_free_pfmemalloc.constprop.0
// 地址：0xc048b214
// 组件：Linux
// 反编译器：Ghidra 12.2

void cache_free_pfmemalloc_constprop_0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 ***pppuStack_10;
  undefined4 ***pppuStack_c;

  pppuStack_10 = &pppuStack_10;
  uStack_14 = param_2;
  pppuStack_c = pppuStack_10;
  uVar1 = free_block_constprop_0(param_1,&uStack_14,1);
  slabs_destroy(uVar1,&pppuStack_10);
  return;
}
