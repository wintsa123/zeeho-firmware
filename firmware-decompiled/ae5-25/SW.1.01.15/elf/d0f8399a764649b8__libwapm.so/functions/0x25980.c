// 功能：通过过程链接表转发对 webrtc::ListWrapper::PushFrontImpl 的调用。
// 名称：PushFrontImpl
// 地址：0x25980
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ListWrapper::PushFrontImpl(ListWrapper *this,ListItem *param_1)

{
  PushFrontImpl(this,param_1);
  return;
}
