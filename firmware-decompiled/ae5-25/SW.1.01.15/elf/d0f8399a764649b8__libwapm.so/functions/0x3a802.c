// 功能：功能未能确认；可见对 WebRtcNsx_set_policy_core 的调用。
// 名称：ConfigureHandle
// 地址：0x3a802
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::NoiseSuppressionImpl::ConfigureHandle(void*) const */

void __thiscall
webrtc::NoiseSuppressionImpl::ConfigureHandle(NoiseSuppressionImpl *this,void *param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 0x24);
  if (3 < uVar1) {
    uVar1 = 0xffffffff;
  }
  WebRtcNsx_set_policy_core(param_1,uVar1);
  return;
}
