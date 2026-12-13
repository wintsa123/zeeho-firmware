// 功能：功能未能确认；可见对 WebRtcAecm_FreeCore、WebRtc_FreeBuffer 的调用。
// 名称：WebRtcAecm_Free
// 地址：0x2ebb8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAecm_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtcAecm_FreeCore(*(undefined4 *)((int)param_1 + 0x17c));
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x174));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
