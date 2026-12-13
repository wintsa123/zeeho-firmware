// 功能：将调用转交给 WebRtcNs_ProcessCore，不传入参数。
// 名称：WebRtcNs_Process
// 地址：0x32472
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNs_Process(void)

{
  WebRtcNs_ProcessCore();
  return;
}
