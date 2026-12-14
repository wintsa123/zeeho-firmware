// 功能：带有效性断言（string.inl 第 0x19 行）的 aws_string 字节指针访问器，与 0x417836 仅断言行号不同。
// 名称：FUN_00417878
// 地址：0x417878
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00417878(int param_1)

{
  char cVar1;

  cVar1 = FUN_004178b8(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_string_is_valid(str)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/include/aws/common/string.inl"
                     ,0x19);
  }
  return param_1 + 8;
}
