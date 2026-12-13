// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_message_is_response
// 地址：0x44eed8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_http_message_is_response(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x26f);
  }
  return *(int *)(param_1 + 0x20) != 0;
}
