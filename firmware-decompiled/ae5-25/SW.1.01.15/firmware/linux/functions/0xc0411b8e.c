// 功能：除零错误报告：打印 divide by zero 并转储调用栈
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
