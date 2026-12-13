// 功能：将调用转交给 av_get_pix_fmt_loss，不传入参数。
// 名称：avcodec_get_pix_fmt_loss
// 地址：0x216820
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_get_pix_fmt_loss(void)

{
  av_get_pix_fmt_loss();
  return;
}
