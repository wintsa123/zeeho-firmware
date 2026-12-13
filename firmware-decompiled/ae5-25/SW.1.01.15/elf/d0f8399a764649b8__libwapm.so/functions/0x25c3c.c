// 功能：通过过程链接表转发对 webrtc::TraceImpl::CreateFileName 的调用。
// 名称：CreateFileName
// 地址：0x25c3c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
webrtc::TraceImpl::CreateFileName(TraceImpl *this,char *param_1,char *param_2,uint param_3)

{
  CreateFileName(this,param_1,param_2,param_3);
  return;
}
