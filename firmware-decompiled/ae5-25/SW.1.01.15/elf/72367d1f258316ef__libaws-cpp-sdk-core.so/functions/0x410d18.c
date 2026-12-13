// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_credentials_is_anonymous
// 地址：0x410d18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_credentials_is_anonymous(int param_1)

{
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("credentials",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/credentials.c"
                     ,0x11b);
  }
  return *(int *)(param_1 + 0x10) == 2;
}
