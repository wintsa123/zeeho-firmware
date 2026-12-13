// 功能：将调用转交给 aws_hpack_decoder_update_max_table_size。
// 名称：aws_h2_decoder_set_setting_header_table_size
// 地址：0x43e148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h2_decoder_set_setting_header_table_size(int param_1,undefined4 param_2)

{
  aws_hpack_decoder_update_max_table_size(param_1 + 8,param_2);
  return;
}
