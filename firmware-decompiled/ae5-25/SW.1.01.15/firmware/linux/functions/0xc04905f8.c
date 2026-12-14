// 功能：打印全部 memblock 内存布局：先输出 memory 总量提示，再分别 dump 可用 memory 与 reserved 区域
// 名称：__memblock_dump_all
// 地址：0xc04905f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __memblock_dump_all(void)

{
  printk(&DAT_c0754964);
  printk(&DAT_c0754980,0,0,0,0,0);
  memblock_dump(&DAT_c0818e58,"memory");
  memblock_dump(&DAT_c0818e68,"reserved");
  return;
}
