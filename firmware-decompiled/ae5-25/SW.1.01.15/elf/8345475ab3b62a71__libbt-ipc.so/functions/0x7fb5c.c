// 功能：读取并返回 param_1 偏移 0x5c 处的字段。
// 名称：WebRtcAec_get_error_code
// 地址：0x7fb5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_get_error_code(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}
