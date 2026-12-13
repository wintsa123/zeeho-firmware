// 功能：功能未能确认；可见对 aws_byte_cursor_left_trim_pred、aws_byte_cursor_is_valid 的调用。
// 名称：aws_byte_cursor_satisfies_pred
// 地址：0x55dc28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 aws_byte_cursor_satisfies_pred(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int local_14 [2];
  undefined1 local_9;

  aws_byte_cursor_left_trim_pred(local_14,param_1,param_2);
  local_9 = local_14[0] == 0;
  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(source)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x361);
  }
  return local_9;
}
