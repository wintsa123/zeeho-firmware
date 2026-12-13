// 功能：功能未能确认；可见对 free 的调用。
// 名称：WebRtcSpl_FreeRealFFTC
// 地址：0x8bf50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_FreeRealFFTC(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  free(param_1);
  return;
}
