// 功能：功能未能确认；可见对 aws_http_message_get_body_stream 的调用。
// 名称：FUN_0041f678
// 地址：0x41f678
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041f678(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = aws_http_message_get_body_stream(**(undefined4 **)(param_1 + 4));
  *param_2 = uVar1;
  return 0;
}
