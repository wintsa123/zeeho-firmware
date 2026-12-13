// 功能：功能未能确认；可见对 kmem_cache_alloc、lzo1x_1_compress 的调用。
// 名称：regcache_lzo_compress_cache_block.constprop.0
// 地址：0xc058f8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 regcache_lzo_compress_cache_block_constprop_0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_14 [2];

  param_1[4] = 0x1143;
  iVar1 = kmem_cache_alloc(_DAT_c08424c8,0x24000c0);
  param_1[1] = iVar1;
  if (iVar1 == 0) {
    param_1[4] = 0;
    uVar2 = 0xfffffff4;
  }
  else {
    iVar1 = lzo1x_1_compress(param_1[2],param_1[3],iVar1,auStack_14,*param_1);
    if ((iVar1 == 0) && (auStack_14[0] <= (uint)param_1[4])) {
      param_1[4] = auStack_14[0];
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffea;
    }
  }
  return uVar2;
}
