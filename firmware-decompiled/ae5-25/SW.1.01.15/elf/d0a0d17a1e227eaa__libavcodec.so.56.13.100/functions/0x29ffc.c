// 功能：通过过程链接表转发对 av_audio_fifo_free 的调用。
// 名称：av_audio_fifo_free
// 地址：0x29ffc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_audio_fifo_free(void)

{
  av_audio_fifo_free();
  return;
}
