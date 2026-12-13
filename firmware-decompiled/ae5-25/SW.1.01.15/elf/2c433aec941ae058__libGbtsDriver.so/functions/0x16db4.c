// 功能：通过过程链接表转发对 delete_module 的调用。
// 名称：delete_module
// 地址：0x16db4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void delete_module(void)

{
  delete_module();
  return;
}
