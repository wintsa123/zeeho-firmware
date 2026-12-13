// 功能：释放互斥锁。
// 名称：pthread_mutex_unlock
// 地址：0x41dc3284
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;

  if (DAT_41e6467c == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41dc32a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(DAT_41e64634 ^ __pointer_chk_guard))(__mutex);
  return iVar1;
}
