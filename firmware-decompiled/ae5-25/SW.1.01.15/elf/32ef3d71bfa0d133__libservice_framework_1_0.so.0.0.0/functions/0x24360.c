// 功能：构造 ServiceAnnouncerUtilBinder 对象。
// 名称：ServiceAnnouncerUtilBinder
// 地址：0x24360
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncerUtilBinder::ServiceAnnouncerUtilBinder() */

ServiceAnnouncerUtilBinder * __thiscall
accessory::ServiceAnnouncerUtilBinder::ServiceAnnouncerUtilBinder(ServiceAnnouncerUtilBinder *this)

{
  android::RefBase::RefBase((RefBase *)(this + 4));
  *(undefined4 *)this = 0x398cc;
  *(undefined4 *)(this + 4) = 0x398f8;
  return this;
}
