// 功能：通过过程链接表转发对 avformat_close_input 的调用。
// 名称：avformat_close_input
// 地址：0x13d70
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void avformat_close_input(void)

{
  avformat_close_input();
  return;
}
