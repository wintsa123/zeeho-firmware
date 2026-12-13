// 功能：停止 btwifi_coex_receive_thread。
// 名称：stop_btwifi_coex_receive_thread
// 地址：0x22c50
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 stop_btwifi_coex_receive_thread(void)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x4c));
  FUN_0001f620("notify wifi bt turn off");
  if (rtk_prof[0xd0] != '\0') {
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        btcoex_chr_send(bt_leave,9);
      }
    }
    else {
      udpsocket_send(bt_leave,9);
    }
  }
  if (rtk_prof[0xb4] != '\0') {
    FUN_0001f620("data thread is running, stop it");
    iVar1 = pthread_kill(rtk_prof._104_4_,0xc);
    if (iVar1 != 0) {
      bw_debug(stdout,"error cancelling data thread");
    }
    rtk_prof[0xb4] = '\0';
    iVar1 = pthread_join(rtk_prof._104_4_,(void **)0x0);
    if (iVar1 < 0) {
      bw_debug(stdout,"data thread pthread_join() failed result:%d");
    }
    if ((int)rtk_prof._188_4_ < 1) {
      if (0 < (int)rtk_prof._184_4_) {
        FUN_0001f620("close char device  %d");
        iVar1 = close(rtk_prof._184_4_);
        if (iVar1 != 0) {
          bw_debug(stdout,"close char device  error!");
        }
      }
    }
    else {
      FUN_0001f620("close socket %d");
      iVar1 = close(rtk_prof._188_4_);
      if (iVar1 != 0) {
        bw_debug(stdout,"close socket error!");
      }
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x4c));
  return 0;
}
