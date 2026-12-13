// 功能：功能未能确认；可见对 _rtw_mfree 的调用。
// 名称：rsvd_page_cache_free_data
// 地址：0x925c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rsvd_page_cache_free_data(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    _rtw_mfree(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
