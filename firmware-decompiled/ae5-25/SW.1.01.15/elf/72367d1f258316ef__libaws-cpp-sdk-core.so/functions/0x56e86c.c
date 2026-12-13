// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_cursor_from_array 的调用。
// 名称：aws_byte_cursor_from_string
// 地址：0x56e86c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_cursor_from_string(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = FUN_0056ddd0(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(src)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/string.c"
                     ,0x1a3);
  }
  uVar2 = FUN_0056dd8e(param_2);
  aws_byte_cursor_from_array(param_1,uVar2,*(undefined4 *)(param_2 + 4));
  return param_1;
}
