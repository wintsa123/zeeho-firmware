// 功能：通过过程链接表转发对 ogg_stream_flush 的调用。
// 名称：ogg_stream_flush
// 地址：0x9084
// 组件：speexenc
// 反编译器：Ghidra 12.2

void ogg_stream_flush(void)

{
  ogg_stream_flush();
  return;
}
