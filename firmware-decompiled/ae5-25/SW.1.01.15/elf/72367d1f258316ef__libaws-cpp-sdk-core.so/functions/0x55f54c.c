// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_buf_write_float_be32
// 地址：0x55f54c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_write_float_be32(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_1;
  local_c = param_2;
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x63b);
  }
  local_10 = FUN_0055b574(local_10);
  uVar2 = aws_byte_buf_write(local_c,&local_10,4);
  return uVar2;
}
