// 功能：析构 ServiceDiscoverer 对象。
// 名称：~ServiceDiscoverer
// 地址：0x21b3c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceDiscoverer::~ServiceDiscoverer() */

void __thiscall accessory::ServiceDiscoverer::~ServiceDiscoverer(ServiceDiscoverer *this)

{
  ~ServiceDiscoverer(this + *(int *)(*(int *)this + -0xc));
  return;
}
