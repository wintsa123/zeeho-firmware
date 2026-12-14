// 功能：创建 HTTP/2 请求消息：协议版本置为 3，其余字段与普通请求相同
// 名称：aws_http2_message_new_request
// 地址：0x44ec88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http2_message_new_request(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x229);
  }
  uVar1 = FUN_0044ebae(param_1,0,3);
  return uVar1;
}
