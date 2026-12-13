// 功能：功能未能确认；可见对 aws_http_message_destroy 的调用。
// 名称：FUN_0041605a
// 地址：0x41605a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041605a(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    aws_http_message_destroy(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
