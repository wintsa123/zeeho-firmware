// 功能：通过过程链接表转发对 av_free 的调用。
// 名称：av_free
// 地址：0x115c4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

void av_free(void)

{
  av_free();
  return;
}
