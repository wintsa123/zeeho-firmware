// 功能：获取 aws_string 的字符内容地址：先断言 aws_string_is_valid 再返回对象 +8。
// 名称：FUN_00421b18
// 地址：0x421b18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00421b18(int param_1)

{
  char cVar1;

  cVar1 = FUN_00421b58(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
