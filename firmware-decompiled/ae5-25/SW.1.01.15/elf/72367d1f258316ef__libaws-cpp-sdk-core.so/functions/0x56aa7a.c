// 功能：初始化条件变量：断言指针非空，调用 pthread_cond_init 并在成功后设置 initialized 标志，失败时清零结构并上报错误 0x15。
// 名称：aws_condition_variable_init
// 地址：0x56aa7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_condition_variable_init(pthread_cond_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (pthread_cond_t *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_variable",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x19);
  }
  iVar1 = pthread_cond_init(param_1,(pthread_condattr_t *)0x0);
  if (iVar1 == 0) {
    param_1[1].__size[0] = '\x01';
    uVar2 = 0;
  }
  else {
    memset(param_1,0,0x38);
    uVar2 = FUN_0056a770(0x15);
  }
  return uVar2;
}
