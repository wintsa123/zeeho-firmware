// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_retry_strategy_release
// 地址：0x467028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_retry_strategy_release(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_00466fae(param_1 + 8,1,5);
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("old_value > 0 && \"aws_retry_strategy refcount has gone negative\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/retry_strategy.c"
                       ,0x10);
    }
    if (iVar1 == 1) {
      (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    }
  }
  return;
}
