// 功能：功能未能确认；可见对 aws_mutex_unlock、aws_fatal_assert 的调用。
// 名称：FUN_00421c2c
// 地址：0x421c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00421c2c(int param_1)

{
  int iVar1;

  iVar1 = aws_mutex_unlock(param_1 + 0x20);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005a19e4,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x4e);
  }
  return;
}
