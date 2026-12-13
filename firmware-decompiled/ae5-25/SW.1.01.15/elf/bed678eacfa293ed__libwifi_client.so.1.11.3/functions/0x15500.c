// 功能：通过过程链接表转发对 __cxa_end_cleanup 的调用。
// 名称：__cxa_end_cleanup
// 地址：0x15500
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}
