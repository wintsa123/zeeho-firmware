// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_channel_acquire_hold
// 地址：0x452f04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_channel_acquire_hold(int param_1)

{
  int iVar1;

  iVar1 = FUN_00452684(param_1 + 0x58,1);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("prev_refcount != 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel.c"
                     ,0x13b);
  }
  return;
}
