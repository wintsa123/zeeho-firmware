// 功能：功能未能确认；可见对 WebRtc_InitBinaryDelayEstimatorFarend 的调用。
// 名称：WebRtc_InitDelayEstimatorFarend
// 地址：0x8ad40
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_InitDelayEstimatorFarend(void*) */

undefined4 WebRtc_InitDelayEstimatorFarend(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  WebRtc_InitBinaryDelayEstimatorFarend(*(BinaryDelayEstimatorFarend **)((int)param_1 + 0xc));
  memset(*(void **)param_1,0,*(int *)((int)param_1 + 8) << 2);
  *(undefined4 *)((int)param_1 + 4) = 0;
  return 0;
}
