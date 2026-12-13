// 功能：析构 unsynchronized_pool_resource 对象。
// 名称：~unsynchronized_pool_resource
// 地址：0x41d2992c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::~unsynchronized_pool_resource() */

unsynchronized_pool_resource * __thiscall
std::pmr::unsynchronized_pool_resource::~unsynchronized_pool_resource
          (unsynchronized_pool_resource *this)

{
  ~unsynchronized_pool_resource(this);
  operator_delete(this,0x24);
  return this;
}
