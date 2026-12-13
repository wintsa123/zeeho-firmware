// 功能：功能未能确认；可见对 rsvd_page_cache_free_data 的调用。
// 名称：rsvd_page_cache_free
// 地址：0x94a28
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rsvd_page_cache_free(int param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  rsvd_page_cache_free_data();
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
