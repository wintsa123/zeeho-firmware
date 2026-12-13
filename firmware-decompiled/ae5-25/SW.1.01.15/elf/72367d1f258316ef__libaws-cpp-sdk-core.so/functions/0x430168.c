// 功能：功能未能确认；可见对 aws_http_headers_count、aws_http_headers_get_index 的调用。
// 名称：FUN_00430168
// 地址：0x430168
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00430168(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  uint local_14;
  uint local_10;
  bool local_9;

  local_14 = aws_http_headers_count(param_2);
  local_9 = true;
  for (local_10 = 0; local_10 < local_14; local_10 = local_10 + 1) {
    aws_http_headers_get_index(param_2,local_10,&local_28);
    bVar1 = aws_byte_buf_write_from_whole_cursor(param_1,local_28,uStack_24);
    local_9 = (local_9 & bVar1) != 0;
    bVar1 = aws_byte_buf_write_u8(param_1,0x3a);
    local_9 = (local_9 & bVar1) != 0;
    bVar1 = aws_byte_buf_write_u8(param_1,0x20);
    local_9 = (local_9 & bVar1) != 0;
    bVar1 = aws_byte_buf_write_from_whole_cursor(param_1,local_20,uStack_1c);
    local_9 = (local_9 & bVar1) != 0;
    bVar1 = FUN_00430104(param_1);
    local_9 = (local_9 & bVar1) != 0;
  }
  if (local_9 != true) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("wrote_all",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0xf5);
  }
  return;
}
