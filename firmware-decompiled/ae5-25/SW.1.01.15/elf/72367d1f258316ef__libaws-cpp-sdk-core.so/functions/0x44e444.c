// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_http_headers_set
// 地址：0x44e444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_http_headers_set
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  undefined4 uStack_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  uint local_1c;
  byte local_15;
  undefined4 local_14;
  undefined4 local_4;

  local_3c = param_2;
  uStack_38 = param_3;
  local_34 = param_1;
  local_4 = param_4;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                     ,0x11a);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_3c);
  if (cVar1 == '\x01') {
    cVar1 = aws_byte_cursor_is_valid(&local_4);
    if (cVar1 == '\x01') {
      local_14 = aws_http_headers_count(local_34);
      local_15 = aws_strutil_is_http_pseudo_header_name(local_3c,uStack_38);
      local_1c = (uint)local_15;
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_30 = local_3c;
      uStack_2c = uStack_38;
      local_28 = local_4;
      local_24 = param_5;
      iVar2 = FUN_0044ddfc(local_34,&local_30,local_15);
      if (iVar2 == 0) {
        FUN_0044e184(local_34,local_3c,uStack_38,local_1c,local_14);
        uVar3 = 0;
      }
      else {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert("aws_byte_cursor_is_valid(&name) && aws_byte_cursor_is_valid(&value)",
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/request_response.c"
                   ,0x11b);
}
