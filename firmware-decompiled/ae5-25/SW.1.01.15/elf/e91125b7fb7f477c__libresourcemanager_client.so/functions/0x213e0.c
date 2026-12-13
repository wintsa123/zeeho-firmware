// 功能：CResourceHolder：发送 Action。
// 名称：sendAction
// 地址：0x213e0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceHolder::sendAction(resourcemanager::ResourceAction&) */

void __thiscall
resourcemanager::CResourceHolder::sendAction(CResourceHolder *this,ResourceAction *param_1)

{
  sendAction(this + -0x10,param_1);
  return;
}
