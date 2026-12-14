// 功能：实现 WebRtcSpl_ZerosArrayW32：处理相关业务逻辑；调用 WebRtcSpl_MemSetW32，返回处理结果。
// 名称：WebRtcSpl_ZerosArrayW32
// 地址：0x27ab0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_ZerosArrayW32(undefined4 param_1,undefined4 param_2)

{
  WebRtcSpl_MemSetW32(param_1,0,param_2);
  return param_2;
}
