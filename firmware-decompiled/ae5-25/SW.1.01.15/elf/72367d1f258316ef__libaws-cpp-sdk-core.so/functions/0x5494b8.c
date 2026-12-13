// 功能：功能未能确认。
// 名称：aws_der_decoder_next
// 地址：0x5494b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_der_decoder_next(int param_1)

{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return *(int *)(param_1 + 0x18) < *(int *)(param_1 + 0xc);
}
