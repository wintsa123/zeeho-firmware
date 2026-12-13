// 功能：功能未能确认；可见对 WebRtcAec_Free、WebRtcNs_Free 的调用。
// 名称：lib_webrtc_finish
// 地址：0x91d24
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_webrtc_finish(void)

{
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0017a324);
  DAT_0017a344 = 0;
  DAT_0017a348 = 0;
  DAT_0017a33c = 0;
  DAT_0017a340 = 0;
  if (DAT_0017a318 != 0) {
    WebRtcAec_Free();
    DAT_0017a318 = 0;
  }
  if (DAT_0017a320 != 0) {
    WebRtcNs_Free();
    DAT_0017a320 = 0;
  }
  if (DAT_0017a31c != 0) {
    WebRtcAgc_Free();
    DAT_0017a31c = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0017a324);
  return;
}
