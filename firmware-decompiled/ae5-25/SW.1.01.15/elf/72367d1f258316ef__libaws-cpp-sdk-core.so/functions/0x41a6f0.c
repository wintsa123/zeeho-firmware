// 功能：功能未能确认；可见对 aws_byte_buf_reset、aws_http_message_get_body_stream 的调用。
// 名称：FUN_0041a6f0
// 地址：0x41a6f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041a6f0(int param_1)

{
  undefined4 uVar1;

  aws_byte_buf_reset(param_1 + 0x18,1);
  aws_byte_buf_reset(param_1 + 0x40,1);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar1 = aws_http_message_get_body_stream(*(undefined4 *)(param_1 + 0x14));
    aws_input_stream_destroy(uVar1);
  }
  aws_http_message_destroy(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  aws_string_destroy(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = 0;
  aws_string_destroy_secure(*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  aws_string_destroy_secure(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
