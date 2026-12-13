// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：mark_buffer_async_write
// 地址：0xc04af200
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_buffer_async_write(uint *param_1)

{
  param_1[9] = 0xc04afbe1;
  disableIRQinterrupts();
  *param_1 = *param_1 | 0x100;
  return;
}
