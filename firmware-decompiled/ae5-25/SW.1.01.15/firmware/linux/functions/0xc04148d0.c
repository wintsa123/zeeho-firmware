// 功能：刷新内核全部 cache 并失效 I-cache：先 v7_flush_dcache_all，再写 ICIALLU
// 名称：v7_flush_kern_cache_all
// 地址：0xc04148d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 v7_flush_kern_cache_all(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  v7_flush_dcache_all();
  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  return 0;
}
