// 功能：通过过程链接表转发对 first_shutdown 的调用。
// 名称：first_shutdown
// 地址：0x16ca0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void first_shutdown(void)

{
  first_shutdown();
  return;
}
