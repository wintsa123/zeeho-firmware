// 功能：功能未能确认；可见对 WebRtcAgc_set_config 的调用。
// 名称：ConfigureHandle
// 地址：0x399ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::GainControlImpl::ConfigureHandle(void*) const */

void __thiscall webrtc::GainControlImpl::ConfigureHandle(GainControlImpl *this,void *param_1)

{
  WebRtcAgc_set_config
            (param_1,CONCAT22((short)*(undefined4 *)(this + 0x38),
                              (short)*(undefined4 *)(this + 0x34)),this[0x30]);
  return;
}
