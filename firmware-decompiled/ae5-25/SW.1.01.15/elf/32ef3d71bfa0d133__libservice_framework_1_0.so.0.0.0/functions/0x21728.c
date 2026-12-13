// 功能：构造 ServiceAnnouncer 对象。
// 名称：ServiceAnnouncer
// 地址：0x21728
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceAnnouncer::ServiceAnnouncer() */

ServiceAnnouncer * __thiscall accessory::ServiceAnnouncer::ServiceAnnouncer(ServiceAnnouncer *this)

{
  undefined4 in_r1;
  undefined4 local_1c [2];

  local_1c[0] = in_r1;
  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x37c68;
  *(undefined4 *)(this + 8) = 0x37c8c;
  *(undefined4 *)(this + 4) = 0;
  ServiceAnnouncerFactory::create((ServiceAnnouncerFactory *)local_1c);
  FUN_000216c6(this + 4,local_1c[0]);
  android::sp<accessory::ServiceAnnouncerBase>::~sp((sp<accessory::ServiceAnnouncerBase> *)local_1c)
  ;
  return this;
}
