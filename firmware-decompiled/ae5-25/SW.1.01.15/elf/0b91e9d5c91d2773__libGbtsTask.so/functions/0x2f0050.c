// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：msbc_destroy_msg
// 地址：0x2f0050
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_destroy_msg(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
  DAT_00489280 = 0;
  uRam00478710 = 0;
  DAT_004892e8 = 0;
  pthread_cond_signal((pthread_cond_t *)&DAT_00489288);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
  return;
}
