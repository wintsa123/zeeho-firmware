// 功能：返回配置段的名称字符串；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_profile_get_name
// 地址：0x54c1d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_profile_get_name(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("profile",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/aws_profile.c"
                     ,0x63b);
  }
  return *(undefined4 *)(param_1 + 4);
}
