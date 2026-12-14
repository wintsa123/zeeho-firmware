// 功能：刷新全部 I-cache：向 CP15 c7 写入 ICIALLU 操作
// 名称：v7_flush_icache_all
// 地址：0xc0414824
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 v7_flush_icache_all(void)

{
  undefined4 in_cr5;
  undefined4 in_cr7;

  coprocessor_moveto(0xf,0,0,0,in_cr7,in_cr5);
  return 0;
}
