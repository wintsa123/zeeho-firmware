// 功能：实现 av_codec_set_pkt_timebase：设置、写入或发送数据；读写参数对象字段，使用常量 0x388、0x38c。
// 名称：av_codec_set_pkt_timebase
// 地址：0x340c0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_codec_set_pkt_timebase(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x388) = param_2;
  *(undefined4 *)(param_1 + 0x38c) = param_3;
  return;
}
