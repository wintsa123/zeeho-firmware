// 功能：功能未能确认；可见对 WebRtc_FreeBuffer、WebRtc_FreeDelayEstimator 的调用。
// 名称：WebRtcAecm_FreeCore
// 地址：0x2faac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_FreeCore(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x14));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x18));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x1c));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x20));
    WebRtc_FreeDelayEstimator(*(undefined4 *)((int)param_1 + 0x22c));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
