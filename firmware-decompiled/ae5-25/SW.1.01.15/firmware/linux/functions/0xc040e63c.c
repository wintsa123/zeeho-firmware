// 功能：显示 regs。
// 名称：show_regs
// 地址：0xc040e63c
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_regs(void)

{
  __show_regs();
  dump_stack();
  return;
}
