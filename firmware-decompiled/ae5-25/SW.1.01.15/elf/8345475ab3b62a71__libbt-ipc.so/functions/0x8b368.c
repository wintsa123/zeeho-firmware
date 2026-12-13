// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtc_FreeBinaryDelayEstimator
// 地址：0x8b368
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeBinaryDelayEstimator(BinaryDelayEstimator*) */

void WebRtc_FreeBinaryDelayEstimator(BinaryDelayEstimator *param_1)

{
  if (param_1 == (BinaryDelayEstimator *)0x0) {
    return;
  }
  free(*(void **)param_1);
  free(*(void **)(param_1 + 4));
  free(*(void **)(param_1 + 8));
  free(*(void **)(param_1 + 0x2c));
  free(param_1);
  return;
}
