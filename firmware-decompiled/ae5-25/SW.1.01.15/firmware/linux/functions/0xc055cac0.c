// 功能：在保存的中断寄存器非空时调用 show_regs 显示被中断上下文的寄存器。
// 名称：fn_show_ptregs
// 地址：0xc055cac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fn_show_ptregs(void)

{
  if (DAT_c081cf74 == 0) {
    return;
  }
  show_regs();
  return;
}
