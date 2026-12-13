// 功能：功能未能确认；可见对 WebRtc_available_read 的调用。
// 名称：WebRtc_available_write
// 地址：0x8b0dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_available_write(RingBuffer const*) */

int WebRtc_available_write(RingBuffer *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == (RingBuffer *)0x0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 8);
  iVar1 = WebRtc_available_read(param_1);
  return iVar2 - iVar1;
}
