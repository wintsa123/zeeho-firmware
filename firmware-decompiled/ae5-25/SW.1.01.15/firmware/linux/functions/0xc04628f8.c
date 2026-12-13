// 功能：添加 to_page_cache_locked。
// 名称：add_to_page_cache_locked
// 地址：0xc04628f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_to_page_cache_locked(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;

  iVar1 = radix_tree_maybe_preload(param_4 & 0x2493ee0);
  if (iVar1 == 0) {
    __add_to_page_cache_locked_part_0(param_1,param_2,param_3,0);
    return;
  }
  return;
}
