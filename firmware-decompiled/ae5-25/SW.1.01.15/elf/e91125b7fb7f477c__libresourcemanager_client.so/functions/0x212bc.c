// 功能：CResourceHolder：设置 UsagePriority。
// 名称：setUsagePriority
// 地址：0x212bc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::setUsagePriority(int) */

void __thiscall
resourcemanager::CResourceHolder::setUsagePriority(CResourceHolder *this,int param_1)

{
  setUsagePriority((int)(this + -0x10));
  return;
}
