// 功能：功能未能确认；可见对 aws_byte_buf_clean_up、aws_input_stream_release 的调用。
// 名称：FUN_00413b50
// 地址：0x413b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00413b50(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  aws_byte_buf_clean_up(param_1 + 0x18);
  uVar1 = aws_input_stream_release(*(undefined4 *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = aws_http_message_release(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(puVar2[2] + 0xc))(*puVar2,*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  aws_byte_buf_reset(param_1 + 0x34,0);
  return;
}
