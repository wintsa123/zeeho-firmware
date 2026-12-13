// 功能：通过过程链接表转发对 av_free 的调用。
// 名称：av_free
// 地址：0x1e728
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void av_free(void)

{
  av_free();
  return;
}
