// 功能：功能未能确认；可见对 aws_fatal_assert、aws_string_destroy 的调用。
// 名称：aws_hash_callback_string_destroy
// 地址：0x567d90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_callback_string_destroy(undefined4 param_1)

{
  char cVar1;

  cVar1 = FUN_005648cc(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(a)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/hash_table.c"
                     ,0x3f5);
  }
  aws_string_destroy(param_1);
  return;
}
