// 功能：启用或禁用 AEC 延迟校正并设置对应滤波器通道数。
// 名称：WebRtcAec_enable_delay_correction
// 地址：0x84ef4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_enable_delay_correction(AecCore*, int) */

void WebRtcAec_enable_delay_correction(AecCore *param_1,int param_2)

{
  undefined4 uVar1;

  *(int *)(param_1 + 0xd8fc) = param_2;
  if (param_2 == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 0x20;
  }
  *(undefined4 *)(param_1 + 0xd900) = uVar1;
  return;
}
