// 功能：将字节游标与 C 字符串做忽略大小写比较：校验游标有效和字符串非空后调用 aws_array_eq_c_str_ignore_case。
// 名称：aws_byte_cursor_eq_c_str_ignore_case
// 地址：0x55cd08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_cursor_eq_c_str_ignore_case(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x22a);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("c_str != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x22b);
  }
  uVar2 = aws_array_eq_c_str_ignore_case(param_1[1],*param_1,param_2);
  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cursor)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x22d);
  }
  return uVar2;
}
