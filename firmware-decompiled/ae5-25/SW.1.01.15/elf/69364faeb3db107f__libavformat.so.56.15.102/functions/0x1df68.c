// 功能：通过过程链接表转发对 av_gettime 的调用。
// 名称：av_gettime
// 地址：0x1df68
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_gettime(void)

{
  av_gettime();
  return;
}
