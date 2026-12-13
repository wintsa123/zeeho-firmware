// 功能：功能未能确认；可见对 aws_byte_cursor_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_cursor_read_be24
// 地址：0x55e970
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char aws_byte_cursor_read_be24(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;

  cVar1 = aws_byte_cursor_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4e0);
  }
  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(((sizeof(*(var))) == 0) || ((var)))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4e1);
  }
  cVar1 = aws_byte_cursor_read(param_1,(undefined1 *)((int)param_2 + 1),3);
  if (cVar1 != '\0') {
    *(undefined1 *)param_2 = 0;
    uVar3 = FUN_0055b650(*param_2);
    *param_2 = uVar3;
  }
  cVar2 = aws_byte_cursor_is_valid(param_1);
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(cur)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x4ef);
  }
  return cVar1;
}
