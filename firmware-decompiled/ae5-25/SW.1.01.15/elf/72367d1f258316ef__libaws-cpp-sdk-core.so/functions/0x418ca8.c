// 功能：功能未能确认；可见对 aws_signable_destroy、aws_input_stream_destroy 的调用。
// 名称：FUN_00418ca8
// 地址：0x418ca8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00418ca8(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
    (**(code **)(puVar1[7] + 0xc))(*puVar1,*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    aws_signable_destroy(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    aws_input_stream_destroy(*(undefined4 *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  aws_byte_buf_clean_up(param_1 + 0x20);
  if (*(int *)(param_1 + 0xe8) != 0) {
    aws_http_message_destroy(*(undefined4 *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  aws_byte_buf_clean_up(param_1 + 0xec);
  aws_string_destroy(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  aws_string_destroy_secure(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  aws_string_destroy(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
