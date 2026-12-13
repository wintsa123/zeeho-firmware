// 功能：将 param_2 写入 param_1 偏移 0x4c 处的字段。
// 名称：aws_hpack_decoder_update_max_table_size
// 地址：0x443eb0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_decoder_update_max_table_size(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  return;
}
