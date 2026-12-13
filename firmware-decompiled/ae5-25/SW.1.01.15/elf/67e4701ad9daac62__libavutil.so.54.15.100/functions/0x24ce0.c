// 功能：将调用转交给 av_mallocz。
// 名称：av_murmur3_alloc
// 地址：0x24ce0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_murmur3_alloc(void)

{
  av_mallocz(0x30);
  return;
}
