// 功能：将调用转交给 av_frame_free，不传入参数。
// 名称：avcodec_free_frame
// 地址：0x340bf4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_free_frame(void)

{
  av_frame_free();
  return;
}
