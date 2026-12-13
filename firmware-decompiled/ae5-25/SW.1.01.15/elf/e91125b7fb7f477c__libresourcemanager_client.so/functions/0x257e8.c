// 功能：析构 BnTransportChannelSToC 对象。
// 名称：~BnTransportChannelSToC
// 地址：0x257e8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002578c) */
/* WARNING: Removing unreachable block (ram,0x00025786) */
/* WARNING: Removing unreachable block (ram,0x00025796) */
/* resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC() */

BnTransportChannelSToC * __thiscall
resourcemanager::BnTransportChannelSToC::~BnTransportChannelSToC(BnTransportChannelSToC *this)

{
  *(undefined4 *)this = 0x39e3c;
  *(undefined4 *)(this + 0x14) = 0x39ec0;
  *(undefined4 *)(this + 4) = 0x39e60;
  android::sp<resourcemanager::TransportChannelSToCReceiver>::~sp
            ((sp<resourcemanager::TransportChannelSToCReceiver> *)(this + 0x10));
  android::BnInterface<resourcemanager::ITransportChannelSToC>::~BnInterface
            ((BnInterface<resourcemanager::ITransportChannelSToC> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
