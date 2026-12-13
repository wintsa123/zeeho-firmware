// 功能：将调用转交给 stateReport。
// 名称：stateReport
// 地址：0x2361c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::stateReport(std::vector<resourcemanager::ResourceState,
   std::allocator<resourcemanager::ResourceState> >&) */

void __thiscall
resourcemanager::CResourceArbiter::stateReport(CResourceArbiter *this,vector *param_1)

{
  stateReport((vector *)(this + -0x14));
  return;
}
