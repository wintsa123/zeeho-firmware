// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：printk_nmi_enter
// 地址：0xc043e578
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk_nmi_enter(void)

{
  disableIRQinterrupts();
  DAT_c080a610 = 0xc043e3ad;
  return;
}
