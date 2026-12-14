// 功能：实现 av_stream_set_r_frame_rate：设置、写入或发送数据；读写参数对象字段，使用常量 0x1a4、0x1a8。
// 名称：av_stream_set_r_frame_rate
// 地址：0x9cfa4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void av_stream_set_r_frame_rate(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x1a4) = param_2;
  *(undefined4 *)(param_1 + 0x1a8) = param_3;
  return;
}
