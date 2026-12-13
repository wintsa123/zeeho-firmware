// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_strategy_acquire_retry_token
// 地址：0x467080
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_retry_strategy_acquire_retry_token
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("retry_strategy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x1d);
  }
  if (*(int *)(*(int *)(param_1 + 4) + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("retry_strategy->vtable->acquire_token",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x1e);
  }
  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,param_3,param_4,param_5,param_6);
  return uVar1;
}
