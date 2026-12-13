// 功能：析构 ServiceAnnouncerUtilBinder 对象。
// 名称：~ServiceAnnouncerUtilBinder
// 地址：0x24614
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder() */

ServiceAnnouncerUtilBinder * __thiscall
accessory::ServiceAnnouncerUtilBinder::~ServiceAnnouncerUtilBinder(ServiceAnnouncerUtilBinder *this)

{
  ~ServiceAnnouncerUtilBinder(this);
  operator_delete(this,0xc);
  return this;
}
