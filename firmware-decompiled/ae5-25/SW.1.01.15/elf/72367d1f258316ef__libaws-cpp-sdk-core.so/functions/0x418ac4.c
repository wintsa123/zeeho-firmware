// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00418ac4
// 地址：0x418ac4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00418ac4(int param_1)

{
  char cVar1;

  cVar1 = FUN_00418b04(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
