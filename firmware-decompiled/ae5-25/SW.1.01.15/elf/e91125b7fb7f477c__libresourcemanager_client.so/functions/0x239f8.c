// 功能：将调用转交给 release。
// 名称：release
// 地址：0x239f8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceArbiter::release(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall resourcemanager::CResourceArbiter::release(CResourceArbiter *this,vector *param_1)

{
  release(this + -0x10,param_1);
  return;
}
