// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_cursor_read_be64
// 地址：0x55ec6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char aws_byte_cursor_read_be64(undefined4 param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  undefined8 uVar3;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x53b);
  }
  if (param_2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((sizeof(*(var))) == 0) || ((var)))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x53c);
  }
  cVar1 = aws_byte_cursor_read(param_1,param_2,8);
  if (cVar1 != '\0') {
    uVar3 = FUN_0055b53c(*(undefined4 *)param_2,*(undefined4 *)((int)param_2 + 4));
    *param_2 = uVar3;
  }
  cVar2 = aws_byte_cursor_is_valid(param_1);
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x543);
  }
  return cVar1;
}
