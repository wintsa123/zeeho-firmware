// 功能：读取并返回 param_1 偏移 0x44 处的字段。
// 名称：aws_h1_decoder_get_header_block
// 地址：0x42f492
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_h1_decoder_get_header_block(int param_1)

{
  return *(undefined4 *)(param_1 + 0x44);
}
