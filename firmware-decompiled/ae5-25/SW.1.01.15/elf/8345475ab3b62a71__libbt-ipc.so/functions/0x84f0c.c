// 功能：读取并返回 param_1 偏移 0xd8fc 处的字段。
// 名称：WebRtcAec_delay_correction_enabled
// 地址：0x84f0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_delay_correction_enabled(AecCore*) */

undefined4 WebRtcAec_delay_correction_enabled(AecCore *param_1)

{
  return *(undefined4 *)(param_1 + 0xd8fc);
}
