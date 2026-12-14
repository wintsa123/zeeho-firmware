// 功能：实现 av_packet_unref：处理相关业务逻辑；调用 av_packet_free_side_data、av_buffer_unref、av_init_packet，读写参数对象字段。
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
