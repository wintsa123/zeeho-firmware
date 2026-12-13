// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_00430104
// 地址：0x430104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00430104(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(dst)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0xe0);
  }
  uVar2 = aws_byte_buf_write_from_whole_cursor(param_1,DAT_006729e0,DAT_006729e4);
  return uVar2;
}
