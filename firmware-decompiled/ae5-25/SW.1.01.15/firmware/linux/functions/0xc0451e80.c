// 功能：调用 disableIRQinterrupts 关闭 IRQ 中断。
// 名称：smp_call_function_single_async
// 地址：0xc0451e80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 smp_call_function_single_async(undefined4 param_1,int param_2)

{
  disableIRQinterrupts();
  (**(code **)(param_2 + 4))(*(undefined4 *)(param_2 + 8));
  return 0;
}
