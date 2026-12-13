// 功能：功能未能确认；可见对 printk、mempool_destroy 的调用。
// 名称：cfcp_destroy_mempools
// 地址：0x13058
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void cfcp_destroy_mempools(void)

{
  printk(&_LC3,"cfcp_destroy_mempools",0x2f);
  if (_LANCHOR0 != 0) {
    mempool_destroy();
  }
  if (DAT_00018eb4 != 0) {
    kmem_cache_destroy();
  }
  _LANCHOR0 = 0;
  DAT_00018eb4 = 0;
  printk(&_LC4,"cfcp_destroy_mempools",0x3a);
  return;
}
