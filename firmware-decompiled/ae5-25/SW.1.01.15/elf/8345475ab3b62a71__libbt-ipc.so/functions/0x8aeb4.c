// 功能：功能未能确认；可见对 WebRtc_InitBinaryDelayEstimator 的调用。
// 名称：WebRtc_InitDelayEstimator
// 地址：0x8aeb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_InitDelayEstimator(void*) */

undefined4 WebRtc_InitDelayEstimator(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  WebRtc_InitBinaryDelayEstimator(*(BinaryDelayEstimator **)((int)param_1 + 0xc));
  memset(*(void **)param_1,0,*(int *)((int)param_1 + 8) << 2);
  *(undefined4 *)((int)param_1 + 4) = 0;
  return 0;
}
