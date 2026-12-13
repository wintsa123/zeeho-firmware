// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtcVad_Free
// 地址：0x90ce4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcVad_Free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return 0xffffffff;
  }
  free(param_1);
  return 0;
}
