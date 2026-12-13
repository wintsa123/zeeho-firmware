// 功能：析构 ServiceDiscoverer 对象。
// 名称：~ServiceDiscoverer
// 地址：0x21b34
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021af4) */
/* WARNING: Removing unreachable block (ram,0x00021afa) */
/* accessory::ServiceDiscoverer::~ServiceDiscoverer() */

ServiceDiscoverer * __thiscall
accessory::ServiceDiscoverer::~ServiceDiscoverer(ServiceDiscoverer *this)

{
  *(undefined4 *)this = 0x37cd0;
  *(undefined4 *)(this + 8) = 0x37cf4;
  android::sp<accessory::ServiceDiscovererBase>::~sp
            ((sp<accessory::ServiceDiscovererBase> *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
