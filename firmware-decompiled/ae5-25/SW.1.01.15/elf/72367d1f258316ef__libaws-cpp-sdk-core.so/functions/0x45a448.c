// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mutex_lock 的调用。
// 名称：aws_future_impl_is_done
// 地址：0x45a448
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_future_impl_is_done(int param_1)

{
  byte bVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0xaa);
  }
  aws_mutex_lock(param_1 + 0x10);
  bVar1 = *(byte *)(param_1 + 0x83);
  aws_mutex_unlock(param_1 + 0x10);
  return (bVar1 & 0x40) != 0;
}
