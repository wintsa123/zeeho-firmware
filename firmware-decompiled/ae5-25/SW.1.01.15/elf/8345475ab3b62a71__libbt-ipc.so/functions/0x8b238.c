// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtc_FreeBinaryDelayEstimatorFarend
// 地址：0x8b238
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend*) */

void WebRtc_FreeBinaryDelayEstimatorFarend(BinaryDelayEstimatorFarend *param_1)

{
  if (param_1 == (BinaryDelayEstimatorFarend *)0x0) {
    return;
  }
  free(*(void **)(param_1 + 4));
  free(*(void **)param_1);
  free(param_1);
  return;
}
