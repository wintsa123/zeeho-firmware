// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_token_release
// 地址：0x467250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_retry_token_release(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("token->retry_strategy",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                       ,0x3e);
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("token->retry_strategy->vtable->release_token",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                       ,0x3f);
    }
    iVar1 = FUN_00466fae(param_1 + 8,1,5);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("old_value > 0 && \"aws_retry_token refcount has gone negative\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                       ,0x42);
    }
    if (iVar1 == 1) {
      (**(code **)(*(int *)(*(int *)(param_1 + 4) + 4) + 0x10))(param_1);
    }
  }
  return;
}
