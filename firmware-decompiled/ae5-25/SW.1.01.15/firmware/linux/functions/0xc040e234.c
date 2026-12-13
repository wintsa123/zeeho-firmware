// 功能：将调用转交给 enableFIQinterrupts，不传入参数。
// 名称：arch_cpu_idle_prepare
// 地址：0xc040e234
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_cpu_idle_prepare(void)

{
  enableFIQinterrupts();
  return;
}
