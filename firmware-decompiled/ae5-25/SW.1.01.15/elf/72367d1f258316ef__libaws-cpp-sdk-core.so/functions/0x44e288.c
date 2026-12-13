// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_http_headers_erase_value
// 地址：0x44e288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_headers_erase_value(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_2c;
  undefined4 uStack_28;
  int local_24;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_4;

  local_2c = param_2;
  uStack_28 = param_3;
  local_24 = param_1;
  local_4 = param_4;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xf0);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_2c);
  if ((cVar1 != '\x01') || (cVar1 = aws_byte_cursor_is_valid(&local_4), cVar1 != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&name) && aws_byte_cursor_is_valid(&value)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0xf1);
  }
  local_1c = (undefined4 *)0x0;
  local_18 = aws_http_headers_count(local_24);
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      uVar3 = FUN_0044cc3c(0x801);
      return uVar3;
    }
    FUN_0044d8fc(local_24 + 4,&local_1c,local_14);
    iVar2 = aws_http_header_name_eq(*local_1c,local_1c[1],local_2c,uStack_28);
    if ((iVar2 != 0) && (iVar2 = aws_byte_cursor_eq(local_1c + 2,&local_4), iVar2 != 0)) break;
    local_14 = local_14 + 1;
  }
  FUN_0044e0e8(local_24,local_14);
  return 0;
}
