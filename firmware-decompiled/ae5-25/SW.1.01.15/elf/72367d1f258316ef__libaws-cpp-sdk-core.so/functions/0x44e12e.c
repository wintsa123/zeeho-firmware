// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http_headers_count 的调用。
// 名称：aws_http_headers_erase_index
// 地址：0x44e12e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_erase_index(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xbd);
  }
  uVar1 = aws_http_headers_count(param_1);
  if (param_2 < uVar1) {
    FUN_0044e0e8(param_1,param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0044cc3c(10);
  }
  return uVar2;
}
