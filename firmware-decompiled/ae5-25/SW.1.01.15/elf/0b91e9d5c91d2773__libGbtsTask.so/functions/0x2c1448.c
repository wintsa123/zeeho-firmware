// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：goc_destroy_msg
// 地址：0x2c1448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_destroy_msg(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00486430);
  DAT_00478510 = 0;
  pthread_cond_signal((pthread_cond_t *)&DAT_00486448);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486430);
  return;
}
