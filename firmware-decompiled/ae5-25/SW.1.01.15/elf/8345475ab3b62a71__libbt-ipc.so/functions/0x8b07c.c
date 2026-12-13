// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// 名称：WebRtc_InitBuffer
// 地址：0x8b07c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtc_InitBuffer(RingBuffer*) */

undefined4 WebRtc_InitBuffer(RingBuffer *param_1)

{
  if (param_1 == (RingBuffer *)0x0) {
    return 0xffffffff;
  }
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  memset(*(void **)(param_1 + 0x14),0,*(int *)(param_1 + 0xc) * *(int *)(param_1 + 8));
  return 0;
}
