// 功能：释放二元延迟估计远端句柄的两个历史数组和对象。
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
