// 功能：功能未能确认；可见对 WebRtcAgc_Init 的调用。
// 名称：InitializeHandle
// 地址：0x399b6
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::InitializeHandle(void*) const */

void webrtc::GainControlImpl::InitializeHandle(void *param_1)

{
  (**(code **)(**(int **)((int)param_1 + 0x20) + 0x1c))();
  WebRtcAgc_Init();
  return;
}
