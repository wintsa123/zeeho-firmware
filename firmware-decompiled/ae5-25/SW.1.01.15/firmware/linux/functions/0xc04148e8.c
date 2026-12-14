// 功能：刷新内核 LoUIS 范围 cache 并失效 I-cache：调用 v7_flush_dcache_louis 后写 ICIALLU
// 名称：v7_flush_kern_cache_louis
// 地址：0xc04148e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 v7_flush_kern_cache_louis(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  v7_flush_dcache_louis();
  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  return 0;
}
