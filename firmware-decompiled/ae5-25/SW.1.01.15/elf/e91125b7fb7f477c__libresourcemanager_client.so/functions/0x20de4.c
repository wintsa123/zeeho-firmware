// 功能：将调用转交给 action。
// 名称：action
// 地址：0x20de4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::action(resourcemanager::ResourceAction&)
    */

void __thiscall
resourcemanager::CResourceHolder::action(CResourceHolder *this,ResourceAction *param_1)

{
  action((ResourceAction *)(this + -0x14));
  return;
}
