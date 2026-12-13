// 功能：调用 free 释放堆内存。
// 名称：WebRtcAec_FreeResampler
// 地址：0x7fbb8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_FreeResampler(void*) */

undefined4 WebRtcAec_FreeResampler(void *param_1)

{
  free(param_1);
  return 0;
}
