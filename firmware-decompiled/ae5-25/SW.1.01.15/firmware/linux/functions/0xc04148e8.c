// 功能：功能未能确认；可见对 v7_flush_dcache_louis、coprocessor_moveto 的调用。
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
