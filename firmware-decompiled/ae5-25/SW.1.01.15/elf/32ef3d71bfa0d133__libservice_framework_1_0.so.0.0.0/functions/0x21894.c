// 功能：析构 ServiceAnnouncer 对象。
// 名称：~ServiceAnnouncer
// 地址：0x21894
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021854) */
/* WARNING: Removing unreachable block (ram,0x0002185a) */
/* accessory::ServiceAnnouncer::~ServiceAnnouncer() */

ServiceAnnouncer * __thiscall accessory::ServiceAnnouncer::~ServiceAnnouncer(ServiceAnnouncer *this)

{
  *(undefined4 *)this = 0x37c68;
  *(undefined4 *)(this + 8) = 0x37c8c;
  android::sp<accessory::ServiceAnnouncerBase>::~sp
            ((sp<accessory::ServiceAnnouncerBase> *)(this + 4));
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return this;
}
