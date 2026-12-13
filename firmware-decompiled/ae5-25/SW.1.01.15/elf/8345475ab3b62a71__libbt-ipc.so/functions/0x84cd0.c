// 功能：读取并返回 param_1 偏移 0xd682 处的字段。
// 名称：WebRtcAec_echo_state
// 地址：0x84cd0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WebRtcAec_echo_state(AecCore*) */

int WebRtcAec_echo_state(AecCore *param_1)

{
  return (int)*(short *)(param_1 + 0xd682);
}
