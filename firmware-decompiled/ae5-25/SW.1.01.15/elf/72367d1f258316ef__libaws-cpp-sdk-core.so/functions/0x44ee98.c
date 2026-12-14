// 功能：判断 HTTP 消息是否为请求：检查请求字段区指针是否非空
// 名称：aws_http_message_is_request
// 地址：0x44ee98
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_http_message_is_request(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x26a);
  }
  return *(int *)(param_1 + 0x1c) != 0;
}
