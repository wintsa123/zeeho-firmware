// 功能：注销 FIB6 GC 的 pernet 子系统并销毁相关路由缓存。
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
