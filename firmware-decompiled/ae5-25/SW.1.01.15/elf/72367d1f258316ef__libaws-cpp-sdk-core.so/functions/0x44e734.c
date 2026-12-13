// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_http_headers_get
// 地址：0x44e734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_headers_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  undefined4 *local_14;
  uint local_10;
  uint local_c;

  local_24 = param_2;
  uStack_20 = param_3;
  local_1c = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x16a);
  }
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("out_value",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x16b);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_24);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&name)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x16c);
  }
  local_14 = (undefined4 *)0x0;
  local_10 = aws_http_headers_count(local_1c);
  local_c = 0;
  while( true ) {
    if (local_10 <= local_c) {
      uVar3 = FUN_0044cc3c(0x801);
      return uVar3;
    }
    FUN_0044d8fc(local_1c + 4,&local_14,local_c);
    iVar2 = aws_http_header_name_eq(*local_14,local_14[1],local_24,uStack_20);
    if (iVar2 != 0) break;
    local_c = local_c + 1;
  }
  uVar3 = local_14[3];
  *param_4 = local_14[2];
  param_4[1] = uVar3;
  return 0;
}
