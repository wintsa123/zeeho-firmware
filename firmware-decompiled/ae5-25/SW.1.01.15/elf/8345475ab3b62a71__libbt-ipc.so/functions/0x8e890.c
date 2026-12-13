// 功能：功能未能确认；可见对 WebRtcSpl_MemSetW16 的调用。
// 名称：WebRtcSpl_ZerosArrayW16
// 地址：0x8e890
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_ZerosArrayW16(undefined4 param_1,undefined4 param_2)

{
  WebRtcSpl_MemSetW16(param_1,0,param_2);
  return param_2;
}
