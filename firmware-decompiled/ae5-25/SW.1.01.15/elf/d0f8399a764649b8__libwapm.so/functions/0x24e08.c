// 功能：通过过程链接表转发对 webrtc::ListWrapper::PushBackImpl 的调用。
// 名称：PushBackImpl
// 地址：0x24e08
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ListWrapper::PushBackImpl(ListWrapper *this,ListItem *param_1)

{
  PushBackImpl(this,param_1);
  return;
}
