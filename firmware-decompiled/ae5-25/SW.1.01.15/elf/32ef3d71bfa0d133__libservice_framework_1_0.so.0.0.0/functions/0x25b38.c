// 功能：析构 ServiceDiscovererUtilBinder 对象。
// 名称：~ServiceDiscovererUtilBinder
// 地址：0x25b38
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025ae6) */
/* WARNING: Removing unreachable block (ram,0x00025aec) */
/* accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder() */

ServiceDiscovererUtilBinder * __thiscall
accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder
          (ServiceDiscovererUtilBinder *this)

{
  *(undefined4 *)this = 0x39e98;
  *(undefined4 *)(this + 4) = 0x39ec0;
  *(undefined **)this = &DAT_00039e40;
  *(undefined **)(this + 4) = &DAT_00039e68;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
