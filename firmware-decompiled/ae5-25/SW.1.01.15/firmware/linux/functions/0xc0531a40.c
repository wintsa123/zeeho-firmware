// 功能：功能未能确认；可见对 __radix_tree_preload 的调用。
// 名称：radix_tree_maybe_preload
// 地址：0xc0531a40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 radix_tree_maybe_preload(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 & 0x400000) == 0) {
    return 0;
  }
  uVar1 = __radix_tree_preload(param_1,0xb);
  return uVar1;
}
