// 功能：将调用转交给 endUse。
// 名称：endUse
// 地址：0x23c40
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceArbiter::endUse(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall resourcemanager::CResourceArbiter::endUse(CResourceArbiter *this,vector *param_1)

{
  endUse(this + -0x10,param_1);
  return;
}
