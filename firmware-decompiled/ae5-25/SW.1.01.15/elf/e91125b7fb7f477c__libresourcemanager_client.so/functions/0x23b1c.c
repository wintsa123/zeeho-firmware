// 功能：将调用转交给 shortTermUse。
// 名称：shortTermUse
// 地址：0x23b1c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   resourcemanager::CResourceArbiter::shortTermUse(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall
resourcemanager::CResourceArbiter::shortTermUse(CResourceArbiter *this,vector *param_1)

{
  shortTermUse(this + -0x10,param_1);
  return;
}
