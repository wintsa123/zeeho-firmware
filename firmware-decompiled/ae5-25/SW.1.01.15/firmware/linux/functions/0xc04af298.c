// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：unlock_buffer
// 地址：0xc04af298
// 组件：Linux
// 反编译器：Ghidra 12.2

void unlock_buffer(uint *param_1)

{
  disableIRQinterrupts();
  *param_1 = *param_1 & 0xfffffffb;
  wake_up_bit(param_1,2);
  return;
}
