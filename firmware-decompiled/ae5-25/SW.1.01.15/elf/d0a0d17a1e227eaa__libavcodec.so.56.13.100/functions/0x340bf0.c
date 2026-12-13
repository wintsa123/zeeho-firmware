// 功能：将调用转交给 av_frame_alloc，不传入参数。
// 名称：avcodec_alloc_frame
// 地址：0x340bf0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_alloc_frame(void)

{
  av_frame_alloc();
  return;
}
