// 功能：基于已有头集合创建 HTTP/1.1 请求消息：协议版本置为 2 并建立请求方法/路径字段区
// 名称：aws_http_message_new_request_with_headers
// 地址：0x44ebe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_message_new_request_with_headers(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x21d);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("existing_headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x21e);
  }
  uVar1 = FUN_0044ebae(param_1,param_2,2);
  return uVar1;
}
