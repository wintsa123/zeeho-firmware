// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_strategy_acquire
// 地址：0x466fe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_retry_strategy_acquire(int param_1)

{
  int iVar1;

  iVar1 = FUN_00466f74(param_1 + 8,1,0);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("old_value > 0 && \"aws_retry_strategy refcount had been zero, it\'s invalid to use it again.\""
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                     ,9);
  }
  return;
}
