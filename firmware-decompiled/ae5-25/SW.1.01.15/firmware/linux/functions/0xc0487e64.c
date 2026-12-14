// 功能：尝试释放页的 swap cache：要求 PageSwapCache、非 writeback 且 page_swapcount==0，满足则 delete_from_swap_cache、SetPageDirty 并返回 1，否则 0。
// 名称：try_to_free_swap
// 地址：0xc0487e64
// 组件：Linux
// 反编译器：Ghidra 12.2

uint try_to_free_swap(uint *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = *param_1;
  if ((int)(uVar2 << 0x10) < 0) {
    if ((-1 < (int)(*param_1 << 0x12)) && (iVar1 = page_swapcount(), iVar1 == 0)) {
      delete_from_swap_cache(param_1);
      if ((int)(param_1[5] << 0x1f) < 0) {
        param_1 = (uint *)(param_1[5] - 1);
      }
      disableIRQinterrupts();
      *param_1 = *param_1 | 0x10;
      return (uVar2 & 0xffff) >> 0xf;
    }
  }
  return 0;
}
