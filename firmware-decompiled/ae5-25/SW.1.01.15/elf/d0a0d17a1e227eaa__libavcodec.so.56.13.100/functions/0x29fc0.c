// 功能：通过过程链接表转发对 av_reallocp 的调用。
// 名称：av_reallocp
// 地址：0x29fc0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_reallocp(void)

{
  av_reallocp();
  return;
}
