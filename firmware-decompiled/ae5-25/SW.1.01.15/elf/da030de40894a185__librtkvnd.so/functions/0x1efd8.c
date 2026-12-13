// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：hci_h5_cleanup
// 地址：0x1efd8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hci_h5_cleanup(void)

{
  int iVar1;

  FUN_0001c3a0("hci_h5_cleanup");
  DAT_00048ea4 = 1;
  h5_free_data_retrans_timer();
  h5_free_sync_retrans_timer();
  h5_free_conf_retrans_timer();
  h5_free_wait_controller_baudrate_ready_timer();
  h5_free_hw_init_ready_timer();
  if (DAT_00048eb8 != '\0') {
    DAT_00048eb8 = '\0';
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
    iVar1 = pthread_join(DAT_00048ea0,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"H5 thread_data_ready_cb pthread_join() FAILED result:%d");
    }
  }
  if (DAT_00048ec0 != '\0') {
    DAT_00048ec0 = '\0';
    h5_retransfer_signal_event(0x200);
    iVar1 = pthread_join(DAT_00048e50,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"H5 pthread_join() FAILED result:%d");
    }
  }
  pthread_mutex_destroy((pthread_mutex_t *)&DAT_00048e54);
  pthread_cond_destroy((pthread_cond_t *)&DAT_00048e70);
  RtbQueueFree(DAT_00048dfc);
  RtbQueueFree(DAT_00048e00);
  RtbQueueFree(DAT_00048e04);
  DAT_00048ebc = 0;
  DAT_00048e2c = 0;
  return;
}
