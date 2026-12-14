// 功能：返回 SWIOTLB 池的字节大小：由 io_tlb_nslabs 乘以每槽 0x800（2KB）计算，未设置时返回默认大小 0x4000000（64MB）。
// 名称：swiotlb_size_or_default
// 地址：0xc0543be0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int swiotlb_size_or_default(void)

{
  int iVar1;

  iVar1 = _DAT_c08480e4 << 0xb;
  if (iVar1 == 0) {
    iVar1 = 0x4000000;
  }
  return iVar1;
}
