// 功能：实现 InitializeHandle：初始化、分配或创建对象并建立所需关联；调用 webrtc::GainControlImpl::InitializeHandle、WebRtcAgc_Init，读写参数对象字段，返回处理结果。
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
