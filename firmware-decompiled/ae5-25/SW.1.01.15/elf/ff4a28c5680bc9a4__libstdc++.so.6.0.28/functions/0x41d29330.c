// 功能：析构 synchronized_pool_resource 对象。
// 名称：~synchronized_pool_resource
// 地址：0x41d29330
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::~synchronized_pool_resource() */

synchronized_pool_resource * __thiscall
std::pmr::synchronized_pool_resource::~synchronized_pool_resource(synchronized_pool_resource *this)

{
  ~synchronized_pool_resource(this);
  operator_delete(this,0x48);
  return this;
}
