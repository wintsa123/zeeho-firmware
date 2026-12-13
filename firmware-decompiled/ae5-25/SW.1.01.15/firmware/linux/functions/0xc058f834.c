// 功能：功能未能确认；可见对 __udivsi3、regcache_lzo_decompress_cache_block_constprop_0 的调用。
// 名称：regcache_lzo_read
// 地址：0xc058f834
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_lzo_read(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar1 = __udivsi3(param_2,*(undefined4 *)(param_1 + 0xdc));
  iVar6 = *(int *)(param_1 + 0xf0);
  uVar5 = *(int *)(param_1 + 0xec) + 7U >> 3;
  iVar2 = __udivsi3(iVar6 * iVar1,uVar5);
  iVar4 = *(int *)(*(int *)(param_1 + 0x108) + iVar2 * 4);
  uVar8 = *(undefined4 *)(iVar4 + 4);
  uVar7 = *(undefined4 *)(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 8) = uVar8;
  *(undefined4 *)(iVar4 + 0xc) = uVar7;
  iVar2 = regcache_lzo_decompress_cache_block_constprop_0(iVar4);
  if (-1 < iVar2) {
    uVar3 = __udivsi3(uVar5,iVar6);
    __aeabi_uidivmod(iVar1,uVar3);
    uVar3 = regcache_get_val(param_1,*(undefined4 *)(iVar4 + 4),extraout_r1);
    *param_3 = uVar3;
  }
  kfree(*(undefined4 *)(iVar4 + 4));
  *(undefined4 *)(iVar4 + 4) = uVar8;
  *(undefined4 *)(iVar4 + 0x10) = uVar7;
  return iVar2;
}
