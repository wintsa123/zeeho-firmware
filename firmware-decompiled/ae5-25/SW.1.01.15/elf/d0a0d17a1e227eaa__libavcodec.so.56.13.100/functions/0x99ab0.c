// 功能：实现 av_destruct_packet：处理相关业务逻辑；调用 av_freep，读写参数对象字段。
// 名称：av_destruct_packet
// 地址：0x99ab0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_destruct_packet(int param_1)

{
  av_freep(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
