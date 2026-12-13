// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x24d00
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00024c9e) */
/* WARNING: Removing unreachable block (ram,0x00024c8e) */
/* WARNING: Removing unreachable block (ram,0x00024c94) */
/* WARNING: Removing unreachable block (ram,0x00024ca8) */
/* android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface() */

BnInterface<resourcemanager::ITransportChannelSToC> * __thiscall
android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
          (BnInterface<resourcemanager::ITransportChannelSToC> *this)

{
  *(undefined4 *)this = 0x391e8;
  *(undefined4 *)(this + 0x10) = 0x39268;
  *(undefined4 *)(this + 4) = 0x39208;
  android::BBinder::~BBinder((BBinder *)(this + 4));
  resourcemanager::ITransportChannelSToC::~ITransportChannelSToC((ITransportChannelSToC *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
