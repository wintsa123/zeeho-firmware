// 功能：通过过程链接表转发对 sws_freeContext 的调用。
// 名称：sws_freeContext
// 地址：0x1ede8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void sws_freeContext(void)

{
  sws_freeContext();
  return;
}
