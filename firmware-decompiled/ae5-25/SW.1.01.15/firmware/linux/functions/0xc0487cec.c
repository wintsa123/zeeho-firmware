// 功能：功能未能确认；可见对 swap_info_get、swap_entry_free 的调用。
// 名称：swapcache_free
// 地址：0xc0487cec
// 组件：Linux
// 反编译器：Ghidra 12.2

void swapcache_free(undefined4 param_1)

{
  int iVar1;

  iVar1 = swap_info_get();
  if (iVar1 != 0) {
    swap_entry_free(iVar1,param_1,0x40);
  }
  return;
}
