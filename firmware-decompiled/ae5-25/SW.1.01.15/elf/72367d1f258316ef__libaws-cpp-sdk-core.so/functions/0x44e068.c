// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http_headers_count 的调用。
// 名称：aws_http_headers_clear
// 地址：0x44e068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_headers_clear(undefined4 *param_1)

{
  int local_14;
  uint local_10;
  uint local_c;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xa1);
  }
  local_14 = 0;
  local_10 = aws_http_headers_count(param_1);
  for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
    FUN_0044d8fc(param_1 + 1,&local_14,local_c);
    aws_mem_release(*param_1,*(undefined4 *)(local_14 + 4));
  }
  FUN_0044d67c(param_1 + 1);
  return;
}
