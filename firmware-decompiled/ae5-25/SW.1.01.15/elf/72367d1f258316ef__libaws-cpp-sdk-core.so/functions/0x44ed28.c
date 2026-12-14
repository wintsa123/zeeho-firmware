// 功能：创建 HTTP/1.1 响应消息：协议版本为 2
// 名称：aws_http_message_new_response
// 地址：0x44ed28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_new_response(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x23c);
  }
  uVar1 = FUN_0044ecc8(param_1,2);
  return uVar1;
}
