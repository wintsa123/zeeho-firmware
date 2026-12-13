// 功能：将调用转交给 av_freep，不传入参数。
// 名称：av_vorbis_parse_free
// 地址：0x374c1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_vorbis_parse_free(void)

{
  av_freep();
  return;
}
