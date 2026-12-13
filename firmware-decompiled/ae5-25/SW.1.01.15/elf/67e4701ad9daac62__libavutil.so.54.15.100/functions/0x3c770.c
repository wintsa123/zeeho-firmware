// 功能：将调用转交给 av_mallocz。
// 名称：av_stereo3d_alloc
// 地址：0x3c770
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_stereo3d_alloc(void)

{
  av_mallocz(8);
  return;
}
