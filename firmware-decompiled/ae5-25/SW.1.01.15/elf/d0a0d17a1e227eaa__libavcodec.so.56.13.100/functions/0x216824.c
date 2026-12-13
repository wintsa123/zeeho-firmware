// 功能：将调用转交给 av_find_best_pix_fmt_of_2，不传入参数。
// 名称：avcodec_find_best_pix_fmt_of_2
// 地址：0x216824
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avcodec_find_best_pix_fmt_of_2(void)

{
  av_find_best_pix_fmt_of_2();
  return;
}
