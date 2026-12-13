// 功能：功能未能确认；可见对 av_packet_free_side_data、av_buffer_unref 的调用。
// 名称：av_packet_unref
// 地址：0x9a3e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_packet_unref(int param_1)

{
  av_packet_free_side_data();
  av_buffer_unref(param_1);
  av_init_packet(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
