// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_00019150
// 地址：0x19150
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00019150(void)

{
  FUN_00019070("h5_wait_ct_baundrate_ready_timeout_handler");
  if (DAT_0003d38c == '\0') {
    FUN_00019070("No Controller retransfer, baudrate of controller ready");
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d33c);
    RtbQueueTail(DAT_0003d2a8,DAT_0003d2cc);
    pthread_cond_signal((pthread_cond_t *)&DAT_0003d358);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d33c);
    DAT_0003d2cc = 0;
  }
  else if (DAT_0003d2cc != 0) {
    skb_free(&DAT_0003d2cc);
    return;
  }
  return;
}
