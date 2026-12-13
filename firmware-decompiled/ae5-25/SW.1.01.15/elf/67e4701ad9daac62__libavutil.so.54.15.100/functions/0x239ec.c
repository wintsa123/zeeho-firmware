// 功能：将调用转交给 av_rescale_rnd，不传入参数。
// 名称：av_rescale
// 地址：0x239ec
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_rescale(void)

{
  av_rescale_rnd();
  return;
}
