// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：netdev_alloc_frag
// 地址：0xc061b35c
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_alloc_frag(int param_1)

{
  disableIRQinterrupts();
  __alloc_page_frag(&DAT_c082e1a0,param_1 + 0x3fU & 0xffffffc0,0x2080120);
  return;
}
