// 功能：将调用转交给 unborrowRequest。
// 名称：unborrowRequest
// 地址：0x235c8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::unborrowRequest(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall
resourcemanager::CResourceArbiter::unborrowRequest(CResourceArbiter *this,vector *param_1)

{
  unborrowRequest(this + -0x14,param_1);
  return;
}
