// 功能：构造 ServiceDiscovererUtilBinder 对象。
// 名称：ServiceDiscovererUtilBinder
// 地址：0x25ab4
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscovererUtilBinder::ServiceDiscovererUtilBinder() */

ServiceDiscovererUtilBinder * __thiscall
accessory::ServiceDiscovererUtilBinder::ServiceDiscovererUtilBinder
          (ServiceDiscovererUtilBinder *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x39e98;
  *(undefined4 *)(this + 4) = 0x39ec0;
  return this;
}
