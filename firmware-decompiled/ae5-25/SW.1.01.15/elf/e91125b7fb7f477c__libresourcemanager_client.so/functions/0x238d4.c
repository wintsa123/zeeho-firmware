// 功能：将调用转交给 recover。
// 名称：recover
// 地址：0x238d4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceArbiter::recover(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&) */

void __thiscall resourcemanager::CResourceArbiter::recover(CResourceArbiter *this,vector *param_1)

{
  recover(this + -0x10,param_1);
  return;
}
