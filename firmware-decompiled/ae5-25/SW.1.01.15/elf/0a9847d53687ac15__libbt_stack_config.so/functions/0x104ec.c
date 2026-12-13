// 功能：通过过程链接表转发对 __cxa_finalize 的调用。
// 名称：__cxa_finalize
// 地址：0x104ec
// 组件：libbt_stack_config.so
// 反编译器：Ghidra 12.2

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}
