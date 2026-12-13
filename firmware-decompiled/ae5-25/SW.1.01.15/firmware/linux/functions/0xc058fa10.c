// 功能：功能未能确认；可见对 __udivsi3、regcache_lzo_decompress_cache_block_constprop_0 的调用。
// 名称：regcache_lzo_write
// 地址：0xc058fa10
// 组件：Linux
// 反编译器：Ghidra 12.2

int regcache_lzo_write(int param_1,undefined4 param_2,undefined4 param_3)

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
  iVar4 = *(int *)(param_1 + 0xf0);
  uVar5 = *(int *)(param_1 + 0xec) + 7U >> 3;
  iVar2 = __udivsi3(iVar4 * iVar1,uVar5);
  iVar6 = *(int *)(*(int *)(param_1 + 0x108) + iVar2 * 4);
  uVar7 = *(undefined4 *)(iVar6 + 4);
  uVar8 = *(undefined4 *)(iVar6 + 0x10);
  *(undefined4 *)(iVar6 + 8) = uVar7;
  *(undefined4 *)(iVar6 + 0xc) = uVar8;
  iVar2 = regcache_lzo_decompress_cache_block_constprop_0(iVar6);
  if (-1 < iVar2) {
    uVar3 = __udivsi3(uVar5,iVar4);
    __aeabi_uidivmod(iVar1,uVar3);
    iVar1 = regcache_set_val(param_1,*(undefined4 *)(iVar6 + 4),extraout_r1,param_3);
    if (iVar1 == 0) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar6 + 0x10);
      iVar2 = regcache_lzo_compress_cache_block_constprop_0(iVar6);
      if (-1 < iVar2) {
        uVar3 = *(undefined4 *)(iVar6 + 0x18);
        uVar8 = __udivsi3(param_2,*(undefined4 *)(param_1 + 0xdc));
        _set_bit(uVar8,uVar3);
        kfree(uVar7);
        kfree(*(undefined4 *)(iVar6 + 8));
        return 0;
      }
      kfree(*(undefined4 *)(iVar6 + 4));
      kfree(*(undefined4 *)(iVar6 + 8));
      goto LAB_c058fac4;
    }
  }
  kfree(*(undefined4 *)(iVar6 + 4));
LAB_c058fac4:
  *(undefined4 *)(iVar6 + 4) = uVar7;
  *(undefined4 *)(iVar6 + 0x10) = uVar8;
  return iVar2;
}
