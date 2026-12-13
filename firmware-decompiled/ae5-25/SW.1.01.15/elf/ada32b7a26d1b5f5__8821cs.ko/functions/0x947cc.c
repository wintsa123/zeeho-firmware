// 功能：功能未能确认；可见对 dbg_rtw_mfree 的调用。
// 名称：rsvd_page_cache_free_data
// 地址：0x947cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rsvd_page_cache_free_data(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    dbg_rtw_mfree(*(int *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),1,"rsvd_page_cache_free_data"
                  ,0x9c);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
