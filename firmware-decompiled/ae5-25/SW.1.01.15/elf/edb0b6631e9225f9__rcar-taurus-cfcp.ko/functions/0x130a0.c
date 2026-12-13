// 功能：功能未能确认；可见对 printk、kmem_cache_create 的调用。
// 名称：cfcp_create_mempools
// 地址：0x130a0
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 cfcp_create_mempools(void)

{
  printk(&_LC3,"cfcp_create_mempools",0x41);
  DAT_00018eb4 = kmem_cache_create(&_LC5,0x400,0,0,0);
  if ((DAT_00018eb4 == 0) ||
     (_LANCHOR0 = mempool_create(0x40,&mempool_alloc_slab,&mempool_free_slab,DAT_00018eb4),
     _LANCHOR0 == 0)) {
    cfcp_destroy_mempools();
    return 0xfffffff4;
  }
  printk(&_LC4,"cfcp_create_mempools",0x4a);
  return 0;
}
