// 功能：通过过程链接表转发对 av_lfg_init 的调用。
// 名称：av_lfg_init
// 地址：0x2a0e4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_lfg_init(void)

{
  av_lfg_init();
  return;
}
