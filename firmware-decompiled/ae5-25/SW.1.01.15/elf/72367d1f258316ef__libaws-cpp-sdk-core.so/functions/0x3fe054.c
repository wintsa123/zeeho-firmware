// 功能：取 aws_string 的 C 字符串内容：先用 FUN_003fe094 校验 aws_string_is_valid，再返回 str+8 的字符区。
// 名称：FUN_003fe054
// 地址：0x3fe054
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003fe054(int param_1)

{
  char cVar1;

  cVar1 = FUN_003fe094(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
