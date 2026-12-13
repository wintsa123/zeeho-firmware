// 功能：调用 malloc 分配堆内存。
// 名称：WebRtcAec_CreateResampler
// 地址：0x7fb68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_CreateResampler(void**) */

int WebRtcAec_CreateResampler(void **param_1)

{
  void *pvVar1;

  pvVar1 = malloc(0x8d0);
  *param_1 = pvVar1;
  return -(uint)(pvVar1 == (void *)0x0);
}
