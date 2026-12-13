// 功能：功能未能确认；可见对 sbitmap_any_bit_clear 的调用。
// 名称：blk_mq_has_free_tags
// 地址：0xc0522bd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_has_free_tags(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 1;
  }
  uVar1 = sbitmap_any_bit_clear(param_1 + 0xc);
  return uVar1;
}
