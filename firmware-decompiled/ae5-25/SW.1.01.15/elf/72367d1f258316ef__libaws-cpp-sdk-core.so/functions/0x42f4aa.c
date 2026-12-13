// 功能：将 param_2 写入 param_1 偏移 0x48 处的字段。
// 名称：aws_h1_decoder_set_logging_id
// 地址：0x42f4aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_h1_decoder_set_logging_id(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}
