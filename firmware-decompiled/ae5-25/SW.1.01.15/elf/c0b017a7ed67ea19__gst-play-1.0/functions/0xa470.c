// 功能：通过过程链接表转发对 g_io_channel_unref 的调用。
// 名称：g_io_channel_unref
// 地址：0xa470
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void g_io_channel_unref(void)

{
  g_io_channel_unref();
  return;
}
