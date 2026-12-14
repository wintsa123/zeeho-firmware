// 功能：从 swap cache 删除页：校验页锁定且 PageSwapCache，按 page->index 从 swapper_space radix tree 删除，清 PageSwapCache，递减 address_space nrpages 与 swapcache 统计。
// 名称：__delete_from_swap_cache
// 地址：0xc0486a2c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __delete_from_swap_cache(uint *param_1)

{
  bool bVar1;
  uint uVar2;

  uVar2 = param_1[7] >> 0x19;
  radix_tree_delete(&UNK_c0818e94 + uVar2 * 0x44,param_1[7] & 0x1ffffff);
  param_1[7] = 0;
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xffff7fff;
  HintPreloadData(0xc083455c);
  (&DAT_c0818eb0)[uVar2 * 0x11] = (&DAT_c0818eb0)[uVar2 * 0x11] + -1;
  do {
    ExclusiveAccess(0xc083455c);
    bVar1 = (bool)hasExclusiveAccess(0xc083455c);
  } while (!bVar1);
  DAT_c083455c = DAT_c083455c + -1;
  HintPreloadData(0xc08423e4);
  do {
    ExclusiveAccess(0xc08423e4);
    bVar1 = (bool)hasExclusiveAccess(0xc08423e4);
  } while (!bVar1);
  _DAT_c08423e4 = _DAT_c08423e4 + -1;
  _DAT_c0843170 = _DAT_c0843170 + 1;
  return;
}
