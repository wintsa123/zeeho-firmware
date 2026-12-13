// 功能：通过过程链接表转发对 std::pmr::__pool_resource::allocate 的调用。
// 名称：allocate
// 地址：0x41c96f34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall std::pmr::__pool_resource::allocate(__pool_resource *this,uint param_1,uint param_2)

{
  allocate(this,param_1,param_2);
  return;
}
