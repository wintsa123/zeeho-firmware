// 功能：释放 AEC 核心及其所有内部环形缓冲和延迟估计器。
// 名称：WebRtcAec_FreeAec
// 地址：0x83ee4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_FreeAec(AecCore*) */

undefined4 WebRtcAec_FreeAec(AecCore *param_1)

{
  if (param_1 == (AecCore *)0x0) {
    return 0xffffffff;
  }
  WebRtc_FreeBuffer(*(void **)(param_1 + 0x18));
  WebRtc_FreeBuffer(*(void **)(param_1 + 0x1c));
  WebRtc_FreeBuffer(*(void **)(param_1 + 0x20));
  WebRtc_FreeBuffer(*(void **)(param_1 + 0x24));
  WebRtc_FreeBuffer(*(void **)(param_1 + 0xd68c));
  WebRtc_FreeBuffer(*(void **)(param_1 + 0xd690));
  WebRtc_FreeDelayEstimator(*(void **)(param_1 + 0xd8f8));
  WebRtc_FreeDelayEstimatorFarend(*(void **)(param_1 + 0xd8f4));
  free(param_1);
  return 0;
}
