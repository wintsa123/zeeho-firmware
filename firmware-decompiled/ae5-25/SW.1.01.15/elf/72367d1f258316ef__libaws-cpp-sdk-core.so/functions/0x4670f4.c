// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_strategy_schedule_retry
// 地址：0x4670f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_retry_strategy_schedule_retry
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x27);
  }
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token->retry_strategy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x28);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token->retry_strategy->vtable->schedule_retry",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x29);
  }
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 8))(param_1,param_2,param_3,param_4);
  return uVar1;
}
