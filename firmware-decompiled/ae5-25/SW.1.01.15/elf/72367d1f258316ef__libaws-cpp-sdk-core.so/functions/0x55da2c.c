// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_cursor_left_trim_pred
// 地址：0x55da2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_byte_cursor_left_trim_pred(int *param_1,int *param_2,code *param_3)

{
  char cVar1;
  int iVar2;
  int local_10;
  undefined1 *local_c;

  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(source)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x345);
  }
  if (param_3 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("predicate != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x346);
  }
  local_10 = *param_2;
  local_c = (undefined1 *)param_2[1];
  while ((local_10 != 0 && (iVar2 = (*param_3)(*local_c), iVar2 != 0))) {
    local_10 = local_10 + -1;
    local_c = local_c + 1;
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(source)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x34d);
  }
  cVar1 = aws_byte_cursor_is_valid(&local_10);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&trimmed)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x34e);
  }
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}
