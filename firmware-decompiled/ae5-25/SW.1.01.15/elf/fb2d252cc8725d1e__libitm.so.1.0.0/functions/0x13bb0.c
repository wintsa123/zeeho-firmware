// 功能：通过过程链接表转发对 __cxa_tm_cleanup 的调用。
// 名称：__cxa_tm_cleanup
// 地址：0x13bb0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void __cxa_tm_cleanup(void)

{
  __cxa_tm_cleanup();
  return;
}
