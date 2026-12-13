// 功能：通过过程链接表转发对 av_free_packet 的调用。
// 名称：av_free_packet
// 地址：0x1383c
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void av_free_packet(void)

{
  av_free_packet();
  return;
}
