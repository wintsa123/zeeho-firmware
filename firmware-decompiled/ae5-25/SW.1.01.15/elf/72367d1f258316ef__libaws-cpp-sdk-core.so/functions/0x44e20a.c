// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_http_headers_erase
// 地址：0x44e20a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_http_headers_erase(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;

  local_14 = param_2;
  uStack_10 = param_3;
  local_c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xe5);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_14);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&name)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xe6);
  }
  uVar2 = aws_http_headers_count(local_c);
  uVar2 = FUN_0044e184(local_c,local_14,uStack_10,0,uVar2);
  return uVar2;
}
