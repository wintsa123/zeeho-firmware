// 功能：将调用转交给 untakeRequest。
// 名称：untakeRequest
// 地址：0x23510
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::untakeRequest(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall
resourcemanager::CResourceArbiter::untakeRequest(CResourceArbiter *this,vector *param_1)

{
  untakeRequest(this + -0x14,param_1);
  return;
}
