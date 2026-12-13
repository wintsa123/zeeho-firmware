// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_hash_byte_cursor_ptr_ignore_case
// 地址：0x55ca0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_byte_cursor_ptr_ignore_case(undefined4 *param_1)

{
  undefined8 uVar1;
  char cVar2;

  cVar2 = aws_byte_cursor_is_valid(param_1);
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(item)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x206);
  }
  uVar1 = aws_hash_array_ignore_case(param_1[1],*param_1);
  cVar2 = aws_byte_cursor_is_valid(param_1);
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(item)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x209);
  }
  return uVar1;
}
