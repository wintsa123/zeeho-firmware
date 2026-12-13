// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_http_headers_count
// 地址：0x44e548
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_count(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x12a);
  }
  uVar1 = FUN_0044d730(param_1 + 4);
  return uVar1;
}
