// 功能：通过过程链接表转发对 fd_clear 的调用。
// 名称：fd_clear
// 地址：0x166e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void fd_clear(void)

{
  fd_clear();
  return;
}
