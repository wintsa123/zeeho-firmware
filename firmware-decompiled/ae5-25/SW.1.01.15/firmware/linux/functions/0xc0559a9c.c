// 功能：调用 enableIRQinterrupts 开启 IRQ 中断。
// 名称：sysrq_handle_reboot
// 地址：0xc0559a9c
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysrq_handle_reboot(void)

{
  enableIRQinterrupts();
  emergency_restart();
  return;
}
