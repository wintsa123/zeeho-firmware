// 功能：将调用转交给 opus_packet_get_nb_samples。
// 名称：opus_decoder_get_nb_samples
// 地址：0x317bc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void opus_decoder_get_nb_samples(int param_1,undefined4 param_2,undefined4 param_3)

{
  opus_packet_get_nb_samples(param_2,param_3,*(undefined4 *)(param_1 + 0xc));
  return;
}
