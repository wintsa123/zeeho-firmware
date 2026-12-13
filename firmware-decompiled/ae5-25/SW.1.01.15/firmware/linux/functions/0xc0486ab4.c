// 功能：添加 to_swap。
// 名称：add_to_swap
// 地址：0xc0486ab4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 add_to_swap(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = get_swap_page();
  if (iVar1 != 0) {
    iVar2 = add_to_swap_cache(param_1,iVar1,0x10220);
    if (iVar2 == 0) {
      return 1;
    }
    swapcache_free(iVar1);
  }
  return 0;
}
