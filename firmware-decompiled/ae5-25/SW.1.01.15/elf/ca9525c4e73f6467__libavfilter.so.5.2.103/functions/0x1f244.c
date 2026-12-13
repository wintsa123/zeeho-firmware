// 功能：通过过程链接表转发对 avformat_close_input 的调用。
// 名称：avformat_close_input
// 地址：0x1f244
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void avformat_close_input(void)

{
  avformat_close_input();
  return;
}
