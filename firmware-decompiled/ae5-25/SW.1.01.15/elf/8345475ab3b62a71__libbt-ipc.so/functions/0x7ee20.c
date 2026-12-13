// 功能：功能未能确认；可见对 WebRtc_FreeBuffer、WebRtcAec_FreeAec 的调用。
// 名称：WebRtcAec_Free
// 地址：0x7ee20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_Free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  WebRtc_FreeBuffer(*(void **)((int)param_1 + 0x58));
  WebRtcAec_FreeAec(*(AecCore **)((int)param_1 + 100));
  WebRtcAec_FreeResampler(*(void **)((int)param_1 + 0x44));
  free(param_1);
  return 0;
}
