// 功能：释放延迟估计远端句柄及其二元谱历史缓冲。
// 名称：WebRtc_FreeDelayEstimatorFarend
// 地址：0x8acd8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_FreeDelayEstimatorFarend(void*) */

void WebRtc_FreeDelayEstimatorFarend(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(*(void **)param_1);
  *(undefined4 *)param_1 = 0;
  WebRtc_FreeBinaryDelayEstimatorFarend(*(BinaryDelayEstimatorFarend **)((int)param_1 + 0xc));
  free(param_1);
  return;
}
