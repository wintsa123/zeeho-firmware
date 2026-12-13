// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_token_record_success
// 地址：0x467188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_retry_token_record_success(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x2f);
  }
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token->retry_strategy",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x30);
  }
  if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("token->retry_strategy->vtable->record_success",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,0x31);
  }
  uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0xc))(param_1);
  return uVar1;
}
