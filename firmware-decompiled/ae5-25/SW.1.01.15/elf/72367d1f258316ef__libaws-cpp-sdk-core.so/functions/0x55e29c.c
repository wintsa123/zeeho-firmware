// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_is_valid 的调用。
// 名称：aws_byte_cursor_from_array
// 地址：0x55e29c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_byte_cursor_from_array(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int local_10;
  int local_c;

  if (((param_3 != 0) && (param_3 != 0)) && (param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("len == 0 || (((len) == 0) || (bytes))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,1000);
  }
  local_10 = param_3;
  local_c = param_2;
  cVar1 = aws_byte_cursor_is_valid(&local_10);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x3ec);
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  return param_1;
}
