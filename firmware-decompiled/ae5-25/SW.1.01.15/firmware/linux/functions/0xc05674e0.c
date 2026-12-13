// 功能：功能未能确认；可见对 disableIRQinterrupts、uart_console_write 的调用。
// 名称：sunplus_console_write
// 地址：0xc05674e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void sunplus_console_write(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  disableIRQinterrupts();
  if (*(int *)(*(short *)(param_1 + 0x2a) * 0x110 + -0x3f7b70d0) == 0) {
    uart_console_write(*(short *)(param_1 + 0x2a) * 0x110 + -0x3f7b715c,param_2,param_3,0xc0567ba5,
                       param_4);
    return;
  }
  uart_console_write(*(short *)(param_1 + 0x2a) * 0x110 + -0x3f7b715c,param_2,param_3,0xc0567ba5,
                     param_4);
  return;
}
