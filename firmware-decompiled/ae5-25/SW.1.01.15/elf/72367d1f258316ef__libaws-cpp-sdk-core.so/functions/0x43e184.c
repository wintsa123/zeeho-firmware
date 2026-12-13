// 功能：将 param_2 写入 param_1 偏移 0x148 处的字段。
// 名称：aws_h2_decoder_set_setting_max_frame_size
// 地址：0x43e184
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_decoder_set_setting_max_frame_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x148) = param_2;
  return;
}
