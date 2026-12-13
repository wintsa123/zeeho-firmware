// 功能：功能未能确认；可见对 __radix_tree_preload 的调用。
// 名称：radix_tree_maybe_preload_order
// 地址：0xc0531a50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 radix_tree_maybe_preload_order(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if ((param_1 & 0x400000) == 0) {
    return 0;
  }
  uVar4 = 1 << (param_2 & 0xff);
  if (uVar4 < 0x41) {
    iVar2 = 0xb;
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      uVar4 = uVar4 >> 6;
      iVar3 = iVar3 + 1;
    } while (0x40 < uVar4);
    iVar2 = 0xb - iVar3;
  }
  uVar1 = __radix_tree_preload(param_1,(&DAT_c0800a7c)[iVar3] * uVar4 + iVar2);
  return uVar1;
}
