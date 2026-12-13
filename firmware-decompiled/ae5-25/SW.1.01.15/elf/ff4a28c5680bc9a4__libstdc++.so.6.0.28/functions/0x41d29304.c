// 功能：析构 synchronized_pool_resource 对象。
// 名称：~synchronized_pool_resource
// 地址：0x41d29304
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::synchronized_pool_resource::~synchronized_pool_resource() */

synchronized_pool_resource * __thiscall
std::pmr::synchronized_pool_resource::~synchronized_pool_resource(synchronized_pool_resource *this)

{
  *(undefined ***)this = &PTR__synchronized_pool_resource_41d67068;
  release(this);
  pthread_key_delete(*(pthread_key_t *)(this + 0x20));
  __pool_resource::~__pool_resource((__pool_resource *)(this + 4));
  return this;
}
