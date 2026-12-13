// 功能：功能未能确认；可见对 v7_flush_kern_cache_all、vunmap_page_range 的调用。
// 名称：free_unmap_vmap_area
// 地址：0xc048308c
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_unmap_vmap_area(undefined4 *param_1)

{
  if (-1 < DAT_c0800818 << 0x1e) {
    v7_flush_kern_cache_all();
  }
  vunmap_page_range(*param_1,param_1[1]);
  free_vmap_area_noflush(param_1);
  return;
}
