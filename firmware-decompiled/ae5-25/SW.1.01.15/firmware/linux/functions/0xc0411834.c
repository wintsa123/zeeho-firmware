// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：atomic_io_modify_relaxed
// 地址：0xc0411834
// 组件：Linux
// 反编译器：Ghidra 12.2

void atomic_io_modify_relaxed(uint *param_1,uint param_2,uint param_3)

{
  disableIRQinterrupts();
  *param_1 = (param_3 ^ *param_1) & param_2 ^ *param_1;
  return;
}
