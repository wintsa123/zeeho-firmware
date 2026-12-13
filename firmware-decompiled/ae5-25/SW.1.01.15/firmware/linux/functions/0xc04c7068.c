// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：proc_free_inum
// 地址：0xc04c7068
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_free_inum(int param_1)

{
  disableIRQinterrupts();
  ida_remove(0xc0844ba8,param_1 + 0x10000000);
  return;
}
