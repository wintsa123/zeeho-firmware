// 功能：功能未能确认；可见对 aws_http_proxy_user_data_destroy、aws_http_stream_release 的调用。
// 名称：FUN_00448a34
// 地址：0x448a34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00448a34(int param_1)

{
  int iVar1;

  *(undefined4 *)(param_1 + 4) = 5;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004487f8(param_1,0,*(undefined4 *)(param_1 + 8));
    aws_http_proxy_user_data_destroy(param_1);
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      aws_http_stream_release(*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      aws_http_message_destroy(*(undefined4 *)(param_1 + 0x18));
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    aws_channel_shutdown(*(undefined4 *)(*(int *)(iVar1 + 0x14) + 4),*(undefined4 *)(param_1 + 8));
    aws_http_connection_release(iVar1);
  }
  return;
}
