// 功能：功能未能确认；可见对 printk、dump_stack 的调用。
// 名称：__div0
// 地址：0xc0411b8e
// 组件：Linux
// 反编译器：Ghidra 12.2

void __div0(void)

{
  printk(&DAT_c0748b78);
  dump_stack();
  return;
}
