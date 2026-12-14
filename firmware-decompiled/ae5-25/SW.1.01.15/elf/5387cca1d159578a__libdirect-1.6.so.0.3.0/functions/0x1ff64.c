// 功能：实现 direct_recursive_mutex_init：执行同步、等待或加解锁操作；调用 pthread_mutexattr_init、pthread_mutexattr_settype、pthread_mutex_init、__errno_location、errno2result，使用字符串 "Direct/Mutex: Could not initialize recursive …"，根据条件分支处理，返回处理结果。
// 名称：direct_recursive_mutex_init
// 地址：0x1ff64
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_recursive_mutex_init(pthread_mutex_t *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  pthread_mutexattr_t apStack_1c [2];

  pthread_mutexattr_init(apStack_1c);
  pthread_mutexattr_settype(apStack_1c,1);
  iVar1 = pthread_mutex_init(param_1,apStack_1c);
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    uVar3 = errno2result(*piVar2);
    if (-1 < *direct_config << 0x1c) {
      direct_messages_perror(*piVar2,"Direct/Mutex: Could not initialize recursive mutex!\n");
      pthread_mutexattr_destroy(apStack_1c);
      return uVar3;
    }
  }
  pthread_mutexattr_destroy(apStack_1c);
  return uVar3;
}
