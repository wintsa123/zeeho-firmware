// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：dma_get_required_mask
// 地址：0xc05865b4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong dma_get_required_mask(void)

{
  uint uVar1;

  uVar1 = _DAT_c0842550 - 1U >> 0x14;
  if (uVar1 == 0) {
    return (ulonglong)((2 << (0x1fU - LZCOUNT((_DAT_c0842550 - 1U) * 0x1000) & 0xff)) - 1);
  }
  return CONCAT44((2 << (0x1fU - LZCOUNT(uVar1) & 0xff)) + -1,0xffffffff);
}
