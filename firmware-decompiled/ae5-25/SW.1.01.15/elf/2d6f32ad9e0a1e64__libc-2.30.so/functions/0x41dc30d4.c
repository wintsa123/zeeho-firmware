// 功能：等待条件变量。
// 名称：pthread_cond_wait
// 地址：0x41dc30d4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_cond_wait(pthread_cond_t *__cond,pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc30f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e645f8 ^ __pointer_chk_guard))(__cond);
  return iVar1;
}
