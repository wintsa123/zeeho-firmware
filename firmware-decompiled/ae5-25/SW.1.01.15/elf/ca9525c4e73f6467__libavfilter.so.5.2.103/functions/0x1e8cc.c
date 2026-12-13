// 功能：通过过程链接表转发对 av_mallocz 的调用。
// 名称：av_mallocz
// 地址：0x1e8cc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_mallocz(void)

{
  av_mallocz();
  return;
}
