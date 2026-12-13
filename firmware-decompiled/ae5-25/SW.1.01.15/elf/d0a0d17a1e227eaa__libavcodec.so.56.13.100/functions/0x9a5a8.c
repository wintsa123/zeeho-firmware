// 功能：将调用转交给 av_freep，不传入参数。
// 名称：avpicture_free
// 地址：0x9a5a8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpicture_free(void)

{
  av_freep();
  return;
}
