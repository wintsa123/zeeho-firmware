// 功能：析构 unsynchronized_pool_resource 对象。
// 名称：~unsynchronized_pool_resource
// 地址：0x41d29900
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::~unsynchronized_pool_resource() */

unsynchronized_pool_resource * __thiscall
std::pmr::unsynchronized_pool_resource::~unsynchronized_pool_resource
          (unsynchronized_pool_resource *this)

{
  *(undefined ***)this = &PTR__unsynchronized_pool_resource_41d67084;
  release(this);
  __pool_resource::~__pool_resource((__pool_resource *)(this + 4));
  return this;
}
