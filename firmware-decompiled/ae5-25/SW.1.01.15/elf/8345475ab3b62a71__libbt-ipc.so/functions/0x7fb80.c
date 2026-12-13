// 功能：调用 memset 按字节填充内存。
// 名称：WebRtcAec_InitResampler
// 地址：0x7fb80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_InitResampler(void*, int) */

void WebRtcAec_InitResampler(void *param_1,int param_2)

{
  memset(param_1,0,0x280);
  *(int *)((int)param_1 + 0x284) = param_2;
  *(undefined4 *)((int)param_1 + 0x280) = 0;
  memset((void *)((int)param_1 + 0x288),0,0x640);
  *(undefined4 *)((int)param_1 + 0x8c8) = 0;
  *(undefined4 *)((int)param_1 + 0x8cc) = 0;
  return;
}
