// 功能：通过过程链接表转发对 std::pmr::synchronized_pool_resource::~synchronized_pool_resource 的调用。
// 名称：~synchronized_pool_resource
// 地址：0x41c9617c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::pmr::synchronized_pool_resource::~synchronized_pool_resource(synchronized_pool_resource *this)

{
  ~synchronized_pool_resource(this);
  return;
}
