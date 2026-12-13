// 功能：功能未能确认；可见对 WebRtc_FreeBuffer、WebRtcAec_FreeAec 的调用。
// 名称：WebRtcAec_Free
// 地址：0x2b2b0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Free(void *param_1)

{
  undefined4 uVar1;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    WebRtc_FreeBuffer(*(undefined4 *)((int)param_1 + 0x58));
    WebRtcAec_FreeAec(*(undefined4 *)((int)param_1 + 0x60));
    WebRtcAec_FreeResampler(*(undefined4 *)((int)param_1 + 0x44));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
