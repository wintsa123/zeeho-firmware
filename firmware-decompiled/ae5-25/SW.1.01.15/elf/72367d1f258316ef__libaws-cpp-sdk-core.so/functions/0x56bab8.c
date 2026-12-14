// 功能：加锁互斥量：断言对象非空且已初始化，调用 pthread_mutex_lock 并把返回码经 FUN_0056b8de 映射为 AWS 错误。
// 名称：aws_mutex_lock
// 地址：0x56bab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_mutex_lock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (pthread_mutex_t *)0x0) || (param_1[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex && mutex->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/mutex.c"
                     ,0x2b);
  }
  iVar1 = pthread_mutex_lock(param_1);
  uVar2 = FUN_0056b8de(iVar1);
  return uVar2;
}
