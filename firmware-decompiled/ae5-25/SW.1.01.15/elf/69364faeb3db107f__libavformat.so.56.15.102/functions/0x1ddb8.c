// 功能：通过过程链接表转发对 av_fast_malloc 的调用。
// 名称：av_fast_malloc
// 地址：0x1ddb8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_fast_malloc(void)

{
  av_fast_malloc();
  return;
}
