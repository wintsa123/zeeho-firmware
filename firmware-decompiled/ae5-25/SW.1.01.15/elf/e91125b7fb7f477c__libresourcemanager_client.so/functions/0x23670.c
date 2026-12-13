// 功能：将调用转交给 action。
// 名称：action
// 地址：0x23670
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceArbiter::action(resourcemanager::ResourceAction&)
    */

void __thiscall
resourcemanager::CResourceArbiter::action(CResourceArbiter *this,ResourceAction *param_1)

{
  action((ResourceAction *)(this + -0x14));
  return;
}
