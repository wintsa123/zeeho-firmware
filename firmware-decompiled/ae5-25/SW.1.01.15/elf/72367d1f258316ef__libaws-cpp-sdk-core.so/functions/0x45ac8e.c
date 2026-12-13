// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mutex_lock 的调用。
// 名称：aws_future_impl_wait
// 地址：0x45ac8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_future_impl_wait(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x1c3);
  }
  aws_mutex_lock(param_1 + 0x10);
  iVar1 = aws_condition_variable_wait_for_pred
                    (param_1 + 0x30,param_1 + 0x10,param_3,param_4,&LAB_0045ac60_1,param_1);
  aws_mutex_unlock(param_1 + 0x10);
  return iVar1 == 0;
}
