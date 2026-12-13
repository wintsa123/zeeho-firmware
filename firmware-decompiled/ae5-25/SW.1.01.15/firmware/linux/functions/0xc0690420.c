// 功能：功能未能确认；可见对 __kmalloc、__get_free_pages 的调用。
// 名称：xfrm_hash_alloc
// 地址：0xc0690420
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_hash_alloc(uint param_1)

{
  if (param_1 < 0x1001) {
    __kmalloc(param_1,0x24080c0);
    return;
  }
  __get_free_pages(0x24082c0,0x20 - LZCOUNT(param_1 - 1 >> 0xc));
  return;
}
