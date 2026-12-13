// 功能：将调用转交给 av_mallocz。
// 名称：av_cast5_alloc
// 地址：0x1ba20
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_cast5_alloc(void)

{
  av_mallocz(0x8c);
  return;
}
