// 功能：功能未能确认；可见对 WebRtc_FreeBinaryDelayEstimator 的调用。
// 名称：WebRtc_FreeDelayEstimator
// 地址：0x8ae48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeDelayEstimator(void*) */

void WebRtc_FreeDelayEstimator(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)param_1);
  *(undefined4 *)param_1 = 0;
  WebRtc_FreeBinaryDelayEstimator(*(BinaryDelayEstimator **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
