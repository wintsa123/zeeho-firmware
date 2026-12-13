// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：av_packet_move_ref
// 地址：0x9a468
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_packet_move_ref(void *param_1,void *param_2)

{
  memcpy(param_1,param_2,0x50);
  av_init_packet(param_2);
  return;
}
