// 功能：重置 X.509 请求上下文状态：清零错误码等字段并销毁已有的 HTTP 请求消息。
// 名称：FUN_0041c912
// 地址：0x41c912
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041c912(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    aws_http_message_destroy(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
