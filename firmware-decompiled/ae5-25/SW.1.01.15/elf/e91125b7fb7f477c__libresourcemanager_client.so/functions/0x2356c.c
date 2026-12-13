// 功能：将调用转交给 borrowRequest。
// 名称：borrowRequest
// 地址：0x2356c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::borrowRequest(std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial> >&) */

void __thiscall
resourcemanager::CResourceArbiter::borrowRequest(CResourceArbiter *this,vector *param_1)

{
  borrowRequest(this + -0x14,param_1);
  return;
}
