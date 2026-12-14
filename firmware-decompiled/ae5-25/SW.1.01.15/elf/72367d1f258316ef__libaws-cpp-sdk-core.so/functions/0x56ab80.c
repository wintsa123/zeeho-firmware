// 功能：广播唤醒所有等待条件变量的线程：断言已初始化，调用 pthread_cond_broadcast 并转换错误码，成功返回 0。
// 名称：aws_condition_variable_notify_all
// 地址：0x56ab80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_condition_variable_notify_all(pthread_cond_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (pthread_cond_t *)0x0) || (param_1[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("condition_variable && condition_variable->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/condition_variable.c"
                     ,0x3b);
  }
  iVar1 = pthread_cond_broadcast(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0056aa40(iVar1);
  }
  return uVar2;
}
