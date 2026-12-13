// 功能：功能未能确认；可见对 unregister_pernet_subsys、kmem_cache_destroy 的调用。
// 名称：fib6_gc_cleanup
// 地址：0xc06a86d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib6_gc_cleanup(void)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  unregister_pernet_subsys(&DAT_c0832b24);
  kmem_cache_destroy(DAT_c0803168,extraout_r1,extraout_r2,in_r3);
  return;
}
