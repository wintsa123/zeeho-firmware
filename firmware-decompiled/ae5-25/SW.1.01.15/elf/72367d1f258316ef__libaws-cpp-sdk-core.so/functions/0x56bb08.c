// 功能：功能未能确认；可见对 aws_fatal_assert、pthread_mutex_trylock 的调用。
// 名称：aws_mutex_try_lock
// 地址：0x56bb08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_mutex_try_lock(pthread_mutex_t *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((param_1 == (pthread_mutex_t *)0x0) || (param_1[1].__size[0] != '\x01')) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("mutex && mutex->initialized",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/posix/mutex.c"
                     ,0x30);
  }
  iVar1 = pthread_mutex_trylock(param_1);
  uVar2 = FUN_0056b8de(iVar1);
  return uVar2;
}
