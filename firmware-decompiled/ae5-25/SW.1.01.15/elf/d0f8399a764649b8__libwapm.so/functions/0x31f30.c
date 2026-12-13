// 功能：功能未能确认；可见对 WebRtcAgc_ProcessVad 的调用。
// 名称：WebRtcAgc_AddFarendToDigital
// 地址：0x31f30
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAgc_AddFarendToDigital(int param_1)

{
  WebRtcAgc_ProcessVad(param_1 + 200);
  return 0;
}
