// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_headers_acquire
// 地址：0x44ddc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_headers_acquire(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x58);
  }
  FUN_0044db68(param_1 + 0x18,1);
  return;
}
