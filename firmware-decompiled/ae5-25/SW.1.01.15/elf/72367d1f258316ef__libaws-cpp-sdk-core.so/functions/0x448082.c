// 功能：获取 aws_string 的字节起始指针（字符串内容偏移 8）：先用 aws_string_is_valid 校验，失效时触发断言
// 名称：FUN_00448082
// 地址：0x448082
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00448082(int param_1)

{
  char cVar1;

  cVar1 = FUN_004480c4(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
