// 功能：实现 pthread_cond_timedwait：执行同步、等待或加解锁操作；操作全局量 DAT_41e6467c、DAT_41e645fc，根据条件分支处理，使用常量 0x41dc312a，返回处理结果。
// 名称：pthread_cond_timedwait
// 地址：0x41dc310c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_timedwait(pthread_cond_t *__cond,pthread_mutex_t *__mutex,timespec *__abstime)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc312a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645fc ^ __pointer_chk_guard))(__cond);
  return iVar1;
}
