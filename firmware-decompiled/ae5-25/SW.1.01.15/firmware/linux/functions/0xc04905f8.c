// 功能：功能未能确认；可见对 printk、memblock_dump 的调用。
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
