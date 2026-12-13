// 功能：通过过程链接表转发对 __cxa_end_cleanup 的调用。
// 名称：__cxa_end_cleanup
// 地址：0x12ef0
// 组件：libspnetwork_manager.so.1.1.2
// 反编译器：Ghidra 12.2

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}
