// 功能：析构 ServiceDiscovererUtilBinder 对象。
// 名称：~ServiceDiscovererUtilBinder
// 地址：0x25b50
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder() */

ServiceDiscovererUtilBinder * __thiscall
accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder
          (ServiceDiscovererUtilBinder *this)

{
  ~ServiceDiscovererUtilBinder(this);
  operator_delete(this,0xc);
  return this;
}
