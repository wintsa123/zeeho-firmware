// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、abort 的调用。
// 名称：FUN_0053da5c
// 地址：0x53da5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0053da5c(void)

{
  int iVar1;

  iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_00692904);
  if (iVar1 != 0) {
    puts("pthread_rwlock_wrlock() failed. Aborting.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_006928fc == (undefined1 *)0x0) {
    puts("fgn_state.zero_on_fork_addr is NULL. Aborting.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *DAT_006928fc = 0;
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_00692904);
  if (iVar1 != 0) {
    puts("pthread_rwlock_unlock() failed. Aborting.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}
