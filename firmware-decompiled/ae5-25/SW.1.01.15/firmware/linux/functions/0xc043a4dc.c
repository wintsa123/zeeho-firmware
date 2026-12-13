// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：complete_all
// 地址：0xc043a4dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void complete_all(int *param_1)

{
  disableIRQinterrupts();
  *param_1 = *param_1 + 0x7fffffff;
  __wake_up_locked(param_1 + 1,3,0);
  return;
}
