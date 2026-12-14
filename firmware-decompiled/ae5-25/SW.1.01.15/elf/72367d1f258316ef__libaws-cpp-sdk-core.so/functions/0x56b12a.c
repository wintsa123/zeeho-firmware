// 功能：取 aws_string 的 C 字符串：验证对象有效性，不满足触发致命断言，返回对象偏移 8 的字符数据指针。
// 名称：FUN_0056b12a
// 地址：0x56b12a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0056b12a(int param_1)

{
  char cVar1;

  cVar1 = FUN_0056b16c(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
