// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_cursor_compare_lexical
// 地址：0x55dc84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_byte_cursor_compare_lexical(uint *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  size_t local_c;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(lhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x366);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(rhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x367);
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("lhs->ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x369);
  }
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("rhs->ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x36a);
  }
  local_c = *param_1;
  if (*param_2 < local_c) {
    local_c = *param_2;
  }
  iVar2 = memcmp((void *)param_1[1],(void *)param_2[1],local_c);
  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(lhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x372);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(rhs)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x373);
  }
  if (iVar2 == 0) {
    if (*param_1 == *param_2) {
      iVar2 = 0;
    }
    else if (local_c == *param_1) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
    }
  }
  return iVar2;
}
