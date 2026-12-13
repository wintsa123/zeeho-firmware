// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：elv_add_request
// 地址：0xc0519830
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_add_request(void)

{
  disableIRQinterrupts();
  __elv_add_request();
  return;
}
