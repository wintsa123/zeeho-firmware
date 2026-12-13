// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_resource_name_length
// 地址：0x556ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_resource_name_length(int *param_1,int *param_2)

{
  char cVar1;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->partition)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x30);
  }
  cVar1 = aws_byte_cursor_is_valid(param_1 + 2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->service)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x31);
  }
  cVar1 = aws_byte_cursor_is_valid(param_1 + 4);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->region)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x32);
  }
  cVar1 = aws_byte_cursor_is_valid(param_1 + 6);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->account_id)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x33);
  }
  cVar1 = aws_byte_cursor_is_valid(param_1 + 8);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->resource_id)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x34);
  }
  *param_2 = param_1[8] + *param_1 + param_1[4] + param_1[2] + param_1[6] + 8;
  return 0;
}
