// 功能：实现 ConfigureHandle：解析输入并执行相应处理流程；调用 webrtc::GainControlImpl::ConfigureHandle、WebRtcAgc_set_config，返回处理结果。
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
