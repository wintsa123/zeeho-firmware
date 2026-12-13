// 功能：功能未能确认；可见对 av_buffer_unref、av_packet_free_side_data 的调用。
// 名称：av_free_packet
// 地址：0x99cb0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_free_packet(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    if ((code *)param_1[0xd] != (code *)0x0) {
      (*(code *)param_1[0xd])();
    }
  }
  else {
    av_buffer_unref();
  }
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  av_packet_free_side_data(param_1);
  return;
}
